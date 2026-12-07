/*
 * XREFs of ?OnApplicationViewChanged@SwitchItemCollection@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z
 *     ?_RemoveViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z
 *     ?_UpdateShowInSwitchers@SwitchItemCollection@@AEAAJPEAUIApplicationView@@_N@Z
 *     ?_UpdateThumbnailWindow@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SwitchItemCollection::OnApplicationViewChanged(__int64 a1, struct IApplicationView *a2, int a3)
{
  int updated; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a3 )
  {
    switch ( a3 )
    {
      case 1:
        updated = SwitchItemCollection::_RemoveViewItem((RTL_SRWLOCK *)(a1 - 160), a2);
        if ( updated < 0 )
        {
          v5 = 84LL;
          goto LABEL_15;
        }
        break;
      case 10:
      case 11:
        updated = SwitchItemCollection::_UpdateShowInSwitchers(
                    (RTL_SRWLOCK *)(a1 - 160),
                    (int (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))a2,
                    a3 == 10);
        if ( updated < 0 )
        {
          v5 = 88LL;
          goto LABEL_15;
        }
        break;
      case 12:
        updated = SwitchItemCollection::_UpdateThumbnailWindow((SwitchItemCollection *)(a1 - 160), a2);
        if ( updated < 0 )
        {
          v5 = 91LL;
LABEL_15:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v5,
            (__int64)"pcshell\\twinui\\multitaskingview\\lib\\switchitemcollection.cpp",
            (const char *)(unsigned int)updated);
        }
        break;
      default:
        return 0LL;
    }
  }
  else
  {
    updated = SwitchItemCollection::_AddViewItem(
                (RTL_SRWLOCK *)(a1 - 160),
                (int (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))a2);
    if ( updated < 0 )
    {
      v5 = 81LL;
      goto LABEL_15;
    }
  }
  return (unsigned int)updated;
}
