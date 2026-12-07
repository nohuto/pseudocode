/*
 * XREFs of ?_ArePasteEffectsAvailable@@YAJPEAUIUnknown@@HKPEAH@Z
 * Callers:
 *     ?_CanPaste@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z
 *     ?_CanPasteLink@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ?_GetDropTargetFromUnknown@@YAJPEAUIUnknown@@PEAPEAUIDropTarget@@@Z
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     __security_check_cookie
 *     Def_ArePasteEffectsAvailable
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _ArePasteEffectsAvailable(struct IUnknown *a1, int a2, int a3, int *a4)
{
  int v8; // ebx
  int DropTargetFromUnknown; // edi
  struct IDropTarget *v11; // [rsp+20h] [rbp-38h] BYREF

  v8 = 0;
  *a4 = 1;
  v11 = 0LL;
  DropTargetFromUnknown = _GetDropTargetFromUnknown(a1, &v11);
  if ( DropTargetFromUnknown >= 0 )
  {
    if ( a2 )
    {
      if ( OleInitialize(0LL) >= 0 )
      {
        CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csArePasteEffectsAvailable);
        LOBYTE(v8) = !Def_ArePasteEffectsAvailable(v11, a3, a1, 0LL);
        *a4 = v8;
        LeaveCriticalSection(&g_csArePasteEffectsAvailable);
        OleUninitialize();
      }
    }
    else
    {
      DropTargetFromUnknown = -2147483638;
    }
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v11);
  return (unsigned int)DropTargetFromUnknown;
}
