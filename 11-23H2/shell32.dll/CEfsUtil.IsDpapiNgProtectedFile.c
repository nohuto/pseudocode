/*
 * XREFs of ?IsDpapiNgProtectedFile@CEfsUtil@@QEAA_NXZ
 * Callers:
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z
 * Callees:
 *     __security_check_cookie
 */

char __fastcall CEfsUtil::IsDpapiNgProtectedFile(CEfsUtil *this)
{
  __int64 v1; // rcx
  char v2; // bl
  int KeyInfo; // eax
  bool v4; // sf
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_QWORD *)this;
  v2 = 0;
  v7 = 0LL;
  KeyInfo = EfsClientGetKeyInfo(v1, 2LL, (__int64)&v7);
  v4 = KeyInfo < 0;
  if ( KeyInfo > 0 )
  {
    v4 = 1;
  }
  if ( !v4 )
  {
    v5 = **(_DWORD **)(v7 + 8);
    EfsClientFreeKeyInfo(v7);
    return v5 == 5;
  }
  return v2;
}
