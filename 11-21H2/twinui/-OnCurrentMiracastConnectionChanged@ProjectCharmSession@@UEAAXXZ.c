/*
 * XREFs of ?OnCurrentMiracastConnectionChanged@ProjectCharmSession@@UEAAXXZ @ 0x180389F60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180090D0C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     WPP_SF_ @ 0x18016A780 (WPP_SF_.c)
 */

void __fastcall ProjectCharmSession::OnCurrentMiracastConnectionChanged(ProjectCharmSession *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  PVOID *v3; // rcx
  HWND v4; // rax
  _RTL_CRITICAL_SECTION *v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 64);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  v5 = v1;
  v3 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x15u, (__int64)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids);
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( *((_QWORD *)this + 22) )
  {
    v4 = (HWND)*((_QWORD *)this + 22);
    if ( v3 != &WPP_GLOBAL_Control && (*((_BYTE *)v3 + 108) & 1) != 0 && *((_BYTE *)v3 + 105) >= 4u )
    {
      WPP_SF_((__int64)v3[12], 0x16u, (__int64)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids);
      v4 = (HWND)*((_QWORD *)this + 22);
    }
    PostMessageW(v4, 0x43Fu, 0LL, 0LL);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v5);
}
