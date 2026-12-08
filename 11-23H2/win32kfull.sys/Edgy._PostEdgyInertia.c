/*
 * XREFs of ?_PostEdgyInertia@Edgy@@YAXPEAUHWND__@@W4tagEDGY_LOCATION@@K@Z
 * Callers:
 *     ?_StoreLastUpDataAndPost@Edgy@@YAXAEAUtagEDGY_DATA@@QEAX@Z
 *     ?ProcessInertia@Edgy@@YAXPEBUINERTIA_INFO_INTERNAL@@@Z
 * Callees:
 *     _PostMessage
 *     HMValidateHandleNoSecure
 */

struct tagWND *__fastcall Edgy::_PostEdgyInertia(int a1, unsigned __int16 a2, unsigned __int16 a3)
{
  struct tagWND *result; // rax
  __int64 v6; // rcx

  result = (struct tagWND *)HMValidateHandleNoSecure(a1, 1);
  if ( result )
  {
    v6 = *((_QWORD *)result + 5);
    if ( *(char *)(v6 + 20) >= 0 && *(char *)(v6 + 19) >= 0 )
    {
      return (struct tagWND *)PostMessage(result, 0x23Du, 0LL, (__int128 *)(a3 | ((unsigned __int64)a2 << 16)));
    }
  }
  return result;
}
