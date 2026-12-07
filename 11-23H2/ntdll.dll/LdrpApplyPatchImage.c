/*
 * XREFs of LdrpApplyPatchImage
 * Callers:
 *     LdrpInitializeNode
 *     LdrpLoadDllInternal
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     LdrpDereferenceModule
 *     LdrpFindLoadedDllByHandle
 *     LdrpGetProcedureAddress
 *     LdrpLogEtwHotPatchStatus
 *     ZwManageHotPatch
 */

__int64 __fastcall LdrpApplyPatchImage(__int64 a1)
{
  char *v2; // r15
  unsigned __int64 v3; // rcx
  bool v4; // al
  int v5; // r8d
  _QWORD *v6; // r14
  int ProcedureAddress; // edi
  int v8; // edx
  int v10; // eax
  int v11; // eax
  ULONG ReturnLength; // [rsp+30h] [rbp-50h] BYREF
  PVOID BaseAddress; // [rsp+38h] [rbp-48h] BYREF
  char *v14; // [rsp+40h] [rbp-40h] BYREF
  _QWORD HotPatchInformation[4]; // [rsp+48h] [rbp-38h] BYREF
  int v16; // [rsp+68h] [rbp-18h] BYREF
  __int64 v17; // [rsp+6Ch] [rbp-14h]

  BaseAddress = 0LL;
  v2 = 0LL;
  v3 = *(_QWORD *)(a1 + 184);
  v14 = 0LL;
  LdrpFindLoadedDllByHandle(v3, (__int64 *)&BaseAddress, 0LL);
  v4 = LdrInitState < 3 || *(_DWORD *)(a1 + 276) == 1;
  v5 = *(_DWORD *)(a1 + 304);
  v6 = BaseAddress;
  if ( v5 != 2 && !v4 )
  {
    ProcedureAddress = LdrpGetProcedureAddress(*(_QWORD *)(a1 + 48), "__PatchMainCallout__", 0, &v14);
    if ( ProcedureAddress == -1073741267 )
    {
      goto LABEL_14;
    }
    v17 = 0LL;
    v2 = v14;
    v5 = *(_DWORD *)(a1 + 304);
    v16 = 1;
  }
  HotPatchInformation[0] = 1LL;
  HotPatchInformation[1] = -1LL;
  v8 = 0;
  HotPatchInformation[2] = v6[6];
  HotPatchInformation[3] = *(_QWORD *)(a1 + 48);
  if ( !v2 )
  {
    HIDWORD(HotPatchInformation[0]) = (v5 == 1) | 2;
    ProcedureAddress = ZwManageHotPatch(ManageHotPatchApplyImagePatch, HotPatchInformation, 0x20u, &ReturnLength);
    if ( ProcedureAddress < 0 )
    {
      if ( *(_DWORD *)(a1 + 304) != 1 )
      {
        goto LABEL_14;
      }
      goto LABEL_11;
    }
    *(_DWORD *)(a1 + 304) = 2;
    goto LABEL_13;
  }
  if ( v5 == 1 )
  {
    HIDWORD(HotPatchInformation[0]) = 1;
    ProcedureAddress = ZwManageHotPatch(ManageHotPatchApplyImagePatch, HotPatchInformation, 0x20u, &ReturnLength);
    if ( ProcedureAddress < 0 )
    {
LABEL_11:
      *(_DWORD *)(a1 + 304) = 4;
      goto LABEL_14;
    }
    *(_DWORD *)(a1 + 304) = 2;
    LODWORD(v17) = 0;
    ProcedureAddress = ((__int64 (__fastcall *)(int *, __int64))v2)(&v16, 12LL);
    if ( ProcedureAddress < 0 )
    {
      goto LABEL_14;
    }
    v8 = HIDWORD(HotPatchInformation[0]);
  }
  HIDWORD(HotPatchInformation[0]) = v8 & 0xFFFFFFFC | 2;
  if ( ZwManageHotPatch(ManageHotPatchApplyImagePatch, HotPatchInformation, 0x20u, &ReturnLength) >= 0 )
  {
    LODWORD(v17) = 1;
    v11 = ((__int64 (__fastcall *)(int *, __int64))v2)(&v16, 12LL);
    ProcedureAddress = v11;
    if ( v11 < 0 )
    {
      LdrpLogEtwHotPatchStatus(
        (unsigned __int16 *)(LdrpImageEntry + 88),
        (__int64)v6,
        (unsigned __int16 *)(a1 + 72),
        v11,
        6);
      __fastfail(0x44u);
    }
LABEL_13:
    *((_DWORD *)v6 + 76) = 3;
    v6[37] = *(_QWORD *)(a1 + 48);
    goto LABEL_14;
  }
  LODWORD(v17) = 2;
  v10 = ((__int64 (__fastcall *)(int *, __int64))v2)(&v16, 12LL);
  ProcedureAddress = v10;
  if ( v10 < 0 )
  {
    LdrpLogEtwHotPatchStatus(
      (unsigned __int16 *)(LdrpImageEntry + 88),
      (__int64)v6,
      (unsigned __int16 *)(a1 + 72),
      v10,
      7);
    __fastfail(0x44u);
  }
  *((_DWORD *)v6 + 76) = 4;
LABEL_14:
  LdrpLogEtwHotPatchStatus(
    (unsigned __int16 *)(LdrpImageEntry + 88),
    (__int64)v6,
    (unsigned __int16 *)(a1 + 72),
    ProcedureAddress,
    4);
  if ( v6 )
  {
    LdrpDereferenceModule((char *)v6);
  }
  return (unsigned int)ProcedureAddress;
}
