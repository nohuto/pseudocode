/*
 * XREFs of CHidInput_Destroy
 * Callers:
 *     <none>
 * Callees:
 *     ??9?$SGDHIDgpHidInput@PEAVCHidInput@@@@QEBA_NAEBQEAVCHidInput@@@Z
 *     ??_GCHidInput@@UEAAPEAXI@Z
 */

char __fastcall CHidInput_Destroy(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rcx
  CHidInput *v3; // rcx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0LL;
  LOBYTE(v1) = SGDHIDgpHidInput<CHidInput *>::operator!=(a1, &v5);
  if ( (_BYTE)v1 )
  {
    v3 = *(CHidInput **)(SGDGetUserSessionState(v2) + 16840);
    if ( v3 )
    {
      CHidInput::`scalar deleting destructor'(v3, 1);
    }
    v1 = SGDGetUserSessionState(v3);
    *(_QWORD *)(v1 + 16840) = 0LL;
  }
  return v1;
}
