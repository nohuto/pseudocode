/*
 * XREFs of MiMapProcessExecutable
 * Callers:
 *     MmInitializeProcessAddressSpace
 * Callees:
 *     MI_READ_PTE_LOCK_FREE
 *     MiCfgInitializeProcess
 *     MiCommitInitialVadMetadataBits
 *     MiFillPteHierarchy
 *     MiSessionCreate
 *     MmMapViewOfSectionEx
 *     PsMapSystemDlls
 */

__int64 __fastcall MiMapProcessExecutable(__int64 a1, _DWORD *a2, unsigned int *a3)
{
  int v3; // eax
  unsigned int v7; // eax
  __int64 v8; // r12
  __int64 result; // rax
  unsigned int v10; // edi
  unsigned __int64 v11; // rcx
  BOOL v12; // r14d
  unsigned int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // eax
  unsigned __int64 v19; // rcx
  char v20; // al
  __int64 v21; // [rsp+58h] [rbp-21h]
  __int64 v22; // [rsp+70h] [rbp-9h] BYREF
  unsigned __int64 v23; // [rsp+78h] [rbp-1h] BYREF
  __int64 v24; // [rsp+80h] [rbp+7h]
  _OWORD v25[2]; // [rsp+88h] [rbp+Fh] BYREF
  unsigned __int64 v26; // [rsp+E8h] [rbp+6Fh] BYREF
  __int64 v27; // [rsp+F8h] [rbp+7Fh] BYREF

  v3 = a2[14];
  memset(v25, 0, sizeof(v25));
  if ( (v3 & 0x20) == 0 )
  {
    return 3221225545LL;
  }
  if ( (*a3 & 0x80u) == 0 || (result = MiSessionCreate(), (int)result >= 0) )
  {
    v7 = *a3;
    v27 = 0LL;
    v26 = 0LL;
    v22 = 0LL;
    v8 = 4LL;
    v23 = 5LL;
    v24 = 32LL;
    result = MmMapViewOfSectionEx(
               a2,
               a1,
               (__int64 *)&v26,
               &v22,
               &v27,
               (unsigned __int8)(v7 & 0x10) << 25,
               4,
               &v23,
               1,
               0,
               0LL,
               v21,
               0x2000000);
    v10 = result;
    if ( (int)result >= 0 )
    {
      v11 = v26;
      v12 = 0;
      *(_QWORD *)(a1 + 1312) = v26;
      v13 = *a3;
      if ( (*a3 & 0x10) != 0 )
      {
        MiFillPteHierarchy(v11, (unsigned __int64 *)v25);
        while ( 1 )
        {
          v19 = *(&v24 + v8--);
          v20 = MI_READ_PTE_LOCK_FREE(v19);
          if ( (v20 & 1) == 0 )
          {
LABEL_18:
            *a3 = v13 & 0xFFFFFFEF;
            goto LABEL_5;
          }
          if ( v20 < 0 )
          {
            break;
          }
          if ( v8 == 1 )
          {
            goto LABEL_18;
          }
        }
        v12 = (v13 & 0x20) != 0;
      }
LABEL_5:
      result = PsMapSystemDlls(a1, v12);
      if ( (int)result >= 0 )
      {
        result = MiCfgInitializeProcess(a1);
        if ( (int)result >= 0 )
        {
          v18 = MiCommitInitialVadMetadataBits(v15, v14, v16, v17);
          if ( v18 < 0 )
          {
            return (unsigned int)v18;
          }
          return v10;
        }
      }
    }
  }
  return result;
}
