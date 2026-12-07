/*
 * XREFs of ?SetHook@CMBMsgFilter@@QEAAXHH@Z
 * Callers:
 *     ?Pop@CMBMsgFilter@@QEAAHPEAX@Z
 *     ?Push@CMBMsgFilter@@QEAAXPEAXPEAVCMenuBand@@PEAUIUnknown@@@Z
 *     ?ShowDW@CMenuBand@@UEAAJH@Z
 * Callees:
 *     <none>
 */

void __fastcall CMBMsgFilter::SetHook(HHOOK *this, int a2, int a3)
{
  _DWORD *v3; // r10
  HHOOK v6; // rcx
  DWORD CurrentThreadId; // eax

  v3 = this + 68;
  if ( a3 )
  {
    *v3 += a2 != 0 ? 1 : -1;
  }
  v6 = *this;
  if ( v6 )
  {
    if ( a2 )
    {
      return;
    }
  }
  else if ( a2 )
  {
    CurrentThreadId = GetCurrentThreadId();
    *this = SetWindowsHookExW(3, CMBMsgFilter::GetMsgHook, 0LL, CurrentThreadId);
    *((_DWORD *)this + 130) ^= (*((_DWORD *)this + 130) ^ (8 * a3)) & 8;
    return;
  }
  if ( !*v3 )
  {
    if ( v6 )
    {
      UnhookWindowsHookEx(v6);
      *this = 0LL;
    }
  }
}
