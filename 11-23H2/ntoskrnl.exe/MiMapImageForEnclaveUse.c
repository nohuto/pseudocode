/*
 * XREFs of MiMapImageForEnclaveUse
 * Callers:
 *     MiInitializeVsmEnclave
 *     MiLoadSectionIntoVsmEnclave
 * Callees:
 *     __security_check_cookie
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiDereferenceControlAreaFile
 *     MiReferenceControlAreaFile
 *     MiSectionControlArea
 *     MiValidateSectionCreate
 *     MmMapViewOfSectionEx
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS __fastcall MiMapImageForEnclaveUse(void *a1, __int64 a2, KPROCESSOR_MODE a3, __int64 *a4, ULONG_PTR *a5)
{
  NTSTATUS result; // eax
  _DWORD *v8; // r14
  unsigned __int64 v9; // rax
  ULONG_PTR v10; // rsi
  int v11; // edi
  ULONG_PTR v12; // rbx
  __int64 v13; // [rsp+28h] [rbp-79h]
  __int64 v14; // [rsp+30h] [rbp-71h]
  __int64 v15; // [rsp+58h] [rbp-49h]
  PVOID Object; // [rsp+70h] [rbp-31h] BYREF
  __int64 v17; // [rsp+78h] [rbp-29h] BYREF
  _OWORD v18[3]; // [rsp+80h] [rbp-21h] BYREF

  Object = 0LL;
  memset(v18, 0, sizeof(v18));
  result = ObReferenceObjectByHandle(a1, 4u, MmSectionObjectType, a3, &Object, 0LL);
  if ( result >= 0 )
  {
    v8 = Object;
    v9 = MiSectionControlArea((__int64)Object);
    v10 = v9;
    if ( (v8[14] & 0x20) != 0 )
    {
      if ( (*(_DWORD *)(v9 + 92) & 0xC0000) != 0 )
      {
        goto LABEL_9;
      }
      if ( (*(_QWORD *)(*(_QWORD *)(v9 + 96) + 40LL) & 0xFFFFFFFFFFFFFFF8uLL) <= 8 )
      {
        LOBYTE(v14) = 0;
        LOBYTE(v13) = 4;
        v12 = MiReferenceControlAreaFile(v9);
        v11 = MiValidateSectionCreate(v12, v10, 0xFFFFFFFF, a2, 0x40000000, v13, v14);
        MiDereferenceControlAreaFile(v10, v12);
        if ( v11 < 0 )
        {
          goto LABEL_10;
        }
        if ( (*(_DWORD *)(v10 + 92) & 0xC0000) != 0 )
        {
LABEL_9:
          KiStackAttachProcess((_KPROCESS *)PsSecureSystemProcess, 0, (__int64)v18);
          v17 = 0LL;
          Object = 0LL;
          v11 = MmMapViewOfSectionEx(v8, PsSecureSystemProcess, a4, &v17, &Object, 0, 2, 0LL, 0, 0, 0LL, v15, 0x2000000);
          KiUnstackDetachProcess((__int64 *)v18, 0);
          *a5 = v10;
          goto LABEL_10;
        }
      }
      v11 = -1073740760;
    }
    else
    {
      v11 = -1073741751;
    }
LABEL_10:
    ObfDereferenceObject(v8);
    return v11;
  }
  return result;
}
