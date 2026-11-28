/*
 * XREFs of ?_ArePasteEffectsAvailable@@YAJPEAUIUnknown@@HKPEAH@Z @ 0x180028A64
 * Callers:
 *     ?_CanPaste@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180028A50 (-_CanPaste@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_CanPasteLink@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18030FB90 (-_CanPasteLink@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     Def_ArePasteEffectsAvailable @ 0x1800288F0 (Def_ArePasteEffectsAvailable.c)
 *     ?_GetDropTargetFromUnknown@@YAJPEAUIUnknown@@PEAPEAUIDropTarget@@@Z @ 0x180028AE4 (-_GetDropTargetFromUnknown@@YAJPEAUIUnknown@@PEAPEAUIDropTarget@@@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800E2F5C (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _ArePasteEffectsAvailable(struct IUnknown *a1, int a2, int a3, int *a4)
{
  int v8; // ebx
  __int64 v9; // rdx
  int DropTargetFromUnknown; // edi
  __int64 v11; // r8
  struct IDropTarget *v13; // [rsp+20h] [rbp-38h] BYREF

  v8 = 0;
  *a4 = 1;
  v13 = 0LL;
  DropTargetFromUnknown = _GetDropTargetFromUnknown(a1, &v13);
  if ( DropTargetFromUnknown >= 0 )
  {
    if ( a2 )
    {
      if ( OleInitialize(0LL) >= 0 )
      {
        CCritSecDelayInitBase::Enter(&g_csArePasteEffectsAvailable);
        LOBYTE(v8) = !Def_ArePasteEffectsAvailable(v13, a3, a1, 0LL);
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
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v13, v9, v11);
  return (unsigned int)DropTargetFromUnknown;
}
