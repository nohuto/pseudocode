/*
 * XREFs of ?_CleanupHighZOrderClone@CTransitionVisualController@@IEAAXAEAUTlwPair@1@@Z
 * Callers:
 *     ?_SetupHighZOrderStaticWindows@CTransitionVisualController@@IEAAJXZ
 *     ?CleanupTransition@CTransitionVisualController@@QEAAJXZ
 * Callees:
 *     ?_IsOwnedByWindow@CTransitionVisualController@@IEAA_NPEBVCWindowData@@QEAUHWND__@@@Z
 *     ?_MoveWindowOffscreen@CTransitionVisualController@@KAXPEAVCTopLevelWindow@@_N@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Remove@VisualCollection@@QEAAJPEAVCVisual@@@Z
 */

void __fastcall CTransitionVisualController::_CleanupHighZOrderClone(
        CTransitionVisualController *this,
        struct CTopLevelWindow **a2)
{
  struct CTopLevelWindow *v2; // r10
  __int64 v3; // r9
  const struct CWindowData *v5; // rsi
  __int64 v6; // r14
  __int64 v7; // rdi
  HWND v8; // r8
  int v9; // r9d
  unsigned int v10; // r11d
  struct CVisual *v11; // rdx
  __int64 v12; // rcx
  CBaseObject *v13; // rcx

  v2 = *a2;
  v3 = 0LL;
  v5 = (const struct CWindowData *)*((_QWORD *)*a2 + 94);
  if ( *((_DWORD *)this + 34) )
  {
    v6 = *((_QWORD *)this + 14);
    while ( 1 )
    {
      v7 = *(_QWORD *)(v6 + 8 * v3);
      v8 = *(HWND *)(v7 + 16);
      if ( v8 == *((HWND *)v5 + 5)
        || CTransitionVisualController::_IsOwnedByWindow(this, v5, v8) && (*(_DWORD *)(v7 + 24) & 0x10000000) != 0 )
      {
        break;
      }
      v3 = (unsigned int)(v9 + 1);
      if ( (unsigned int)v3 >= v10 )
      {
        goto LABEL_7;
      }
    }
  }
  else
  {
LABEL_7:
    CTransitionVisualController::_MoveWindowOffscreen(v2, 0);
  }
  v11 = a2[1];
  v12 = *((_QWORD *)v11 + 3);
  if ( v12 )
  {
    VisualCollection::Remove((VisualCollection *)(v12 + 32), v11);
  }
  v13 = a2[1];
  if ( v13 )
  {
    CBaseObject::Release(v13);
    a2[1] = 0LL;
  }
  if ( *a2 )
  {
    CBaseObject::Release(*a2);
    *a2 = 0LL;
  }
}
