/*
 * XREFs of LdrpUndoPatchImage
 * Callers:
 *     LdrpLoadDllInternal
 * Callees:
 *     ZwManageHotPatch
 */

NTSTATUS __fastcall LdrpUndoPatchImage(__int64 a1)
{
  __int64 v1; // rax
  NTSTATUS result; // eax
  _DWORD v4[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h]
  __int64 v6; // [rsp+30h] [rbp-18h]
  __int64 v7; // [rsp+38h] [rbp-10h]
  ULONG v8; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 48);
  v7 = 0LL;
  v4[0] = 1;
  v5 = -1LL;
  v6 = v1;
  v4[1] = 6;
  result = ZwManageHotPatch(ManageHotPatchApplyImagePatch, v4, 0x20u, &v8);
  if ( result >= 0 )
  {
    *(_DWORD *)(a1 + 304) = 0;
    *(_QWORD *)(a1 + 296) = 0LL;
  }
  return result;
}
