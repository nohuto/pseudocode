/*
 * XREFs of ?SetWindowBand@CPrivilegedPresentationOperations@@EEAAJPEAUHWND__@@0K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall CPrivilegedPresentationOperations::SetWindowBand(
        CPrivilegedPresentationOperations *this,
        volatile int *a2,
        __int64 a3,
        unsigned int a4)
{
  __int64 v4; // rbx
  unsigned int LastErrorFailHr; // edi
  wil::details *v9; // rcx

  v4 = *((_QWORD *)this + 6);
  LastErrorFailHr = 0;
  if ( v4 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v4 + 36), a2);
  }
  AcquireSRWLockExclusive((PSRWLOCK)(v4 + 48));
  EnableIAMAccess(*(_QWORD *)(v4 + 40), 1LL);
  if ( !(unsigned int)SetWindowBand((__int64)a2, a3, a4) )
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v9);
  }
  EnableIAMAccess(*(_QWORD *)(v4 + 40), 0LL);
  ReleaseSRWLockExclusive((PSRWLOCK)(v4 + 48));
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase>::Release((volatile signed __int32 *)v4);
  return LastErrorFailHr;
}
