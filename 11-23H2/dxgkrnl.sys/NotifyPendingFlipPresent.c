/*
 * XREFs of ?NotifyPendingFlipPresent@@YAJHPEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 * Callers:
 *     ?DxgkQuerySwapChainBindingStatus@@YAJHPEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 * Callees:
 *     ?CheckBinding@CCompositionSurface@@QEBA_N_KPEAW4CompositionBufferType@@PEAPEAUHWND__@@PEA_N@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?LockForWrite@CompositionSurfaceObject@@QEAAJPEAPEAVCCompositionSurface@@@Z
 *     ?NotifyPendingFlipPresent@CCompositionSurface@@QEAAJ_KAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@PEA_N2@Z
 *     ?NotifySurfaceOfSkippedToken@@YAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?OpenDwmHandle@DxgkCompositionObject@@QEBAJPEAPEAX@Z
 *     ?ResolveHandle@CompositionSurfaceObject@@KAJPEAXKDPEAPEAV1@@Z
 *     ?UnlockAndRelease@CCompositionSurface@@QEBA_NXZ
 *     _guard_dispatch_icall_nop
 *     DxgkGetSessionTokenManager
 */

__int64 __fastcall NotifyPendingFlipPresent(int a1, struct _D3DKMT_PRESENTHISTORYTOKEN *a2)
{
  void *hLogicalSurface; // r14
  CCompositionSurface *v3; // r12
  int SessionTokenManager; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  HANDLE v8; // rsi
  int v9; // ebx
  _QWORD *v10; // r15
  char v11; // r13
  struct CCompositionSurface *v12; // r14
  UINT64 CompositionBindingId; // rdx
  UINT64 v14; // rdx
  UINT v15; // eax
  struct DXGGLOBAL *v16; // rax
  HWND v17; // r14
  __int64 v18; // rcx
  struct DXGGLOBAL *v19; // rax
  int v20; // eax
  struct DXGGLOBAL *v21; // rax
  struct DXGGLOBAL *Global; // rax
  int v23; // eax
  UINT64 CompositionSyncKey; // rdi
  struct DXGGLOBAL *v25; // rax
  struct CCompositionSurface *v27; // [rsp+50h] [rbp-18h] BYREF
  HANDLE Handle; // [rsp+B8h] [rbp+50h] BYREF
  PVOID Object; // [rsp+C0h] [rbp+58h] BYREF
  HWND v31; // [rsp+C8h] [rbp+60h] BYREF

  hLogicalSurface = (void *)a2->Token.Flip.hLogicalSurface;
  v3 = 0LL;
  Handle = 0LL;
  Object = 0LL;
  KeEnterCriticalRegion();
  SessionTokenManager = DxgkGetSessionTokenManager(&Handle);
  v8 = Handle;
  v9 = SessionTokenManager;
  if ( SessionTokenManager >= 0 )
  {
    v9 = CompositionSurfaceObject::ResolveHandle(hLogicalSurface, 2u, v7, (struct CompositionSurfaceObject **)&Object);
    if ( v9 >= 0 )
    {
      v10 = Object;
      v27 = 0LL;
      v31 = 0LL;
      v11 = 0;
      v9 = CompositionSurfaceObject::LockForWrite((CompositionSurfaceObject *)Object, &v27);
      if ( v9 < 0 )
      {
        v3 = v27;
LABEL_34:
        if ( v3 )
        {
          CCompositionSurface::UnlockAndRelease(v3);
        }
        goto LABEL_36;
      }
      v12 = v27;
      CompositionBindingId = a2->CompositionBindingId;
      LODWORD(Object) = 0;
      if ( CCompositionSurface::CheckBinding(
             v27,
             CompositionBindingId,
             (enum CompositionBufferType *)&Object,
             &v31,
             (bool *)&Handle) )
      {
        if ( (_DWORD)Object == 2 )
        {
          v14 = a2->CompositionBindingId;
          LOBYTE(Handle) = 0;
          LOBYTE(Object) = 0;
          v9 = CCompositionSurface::NotifyPendingFlipPresent(
                 v12,
                 v14,
                 &a2->Token.Flip,
                 (bool *)&Handle,
                 (bool *)&Object);
          if ( v9 >= 0 )
          {
            if ( (_BYTE)Handle )
            {
              v15 = a2->Token.Flip.Flags.Value | 0x200000;
              a2->Token.Flip.Flags.Value = v15;
              if ( (_BYTE)Object )
              {
                a2->Token.Flip.Flags.Value = v15 | 0x400000;
              }
            }
            v11 = *((_BYTE *)v12 + 112);
            a2->Token.Flip.Reserved = *((_DWORD *)v12 + 24);
          }
        }
        else
        {
          v9 = -1073741811;
        }
      }
      else
      {
        v9 = -1071775728;
      }
      CCompositionSurface::UnlockAndRelease(v12);
      if ( v9 < 0 )
      {
        goto LABEL_36;
      }
      if ( !a1 || !(*(unsigned int (__fastcall **)(HANDLE))(*(_QWORD *)v8 + 184LL))(v8) )
      {
        v9 = v31 != 0LL ? -1071775733 : -1071775730;
        goto LABEL_36;
      }
      if ( (a2->Token.Flip.Flags.Value & 0x2000000) == 0 )
      {
        v9 = (*(__int64 (__fastcall **)(HANDLE, _QWORD *))(*(_QWORD *)v8 + 104LL))(v8, v10);
      }
      if ( v9 < 0 )
      {
        goto LABEL_36;
      }
      if ( v11 )
      {
LABEL_30:
        Handle = 0LL;
        v9 = DxgkCompositionObject::OpenDwmHandle(v10, &Handle);
        if ( v9 >= 0 )
        {
          a2->Token.Flip.hCompSurf = (LONG64)Handle;
          *((_QWORD *)&a2->Token.SurfaceComplete + 7) = v10[3];
          Global = DXGGLOBAL::GetGlobal();
          (*(void (__fastcall **)(struct _D3DKMT_PRESENTHISTORYTOKEN *, _QWORD *, _QWORD, _QWORD, _QWORD, UINT64, LONG, UINT, UINT))(*((_QWORD *)Global + 38069) + 368LL))(
            a2,
            v10,
            a2->Token.Flip.SwapChainIndex,
            a2->Token.Flip.PresentCount,
            *((_QWORD *)&a2->Token.SurfaceComplete + 7),
            a2->CompositionBindingId,
            a2->Token.Blt.DirtyRegions.Rects[0].bottom,
            a2->Token.Flip.DestWidth,
            a2->Token.Flip.DestHeight);
          goto LABEL_34;
        }
LABEL_36:
        ObfDereferenceObject(v10);
        goto LABEL_37;
      }
      LODWORD(Handle) = 0;
      v16 = DXGGLOBAL::GetGlobal();
      (*(void (**)(void))(*((_QWORD *)v16 + 38069) + 472LL))();
      v17 = v31;
      v18 = *((_QWORD *)DXGGLOBAL::GetGlobal() + 38069);
      if ( v17 )
      {
        if ( !(*(unsigned int (__fastcall **)(HWND, HANDLE *))(v18 + 512))(v17, &Handle) )
        {
          v9 = -1071775729;
        }
        if ( v9 < 0 )
        {
LABEL_29:
          v21 = DXGGLOBAL::GetGlobal();
          (*(void (**)(void))(*((_QWORD *)v21 + 38069) + 520LL))();
          if ( v9 < 0 )
          {
            goto LABEL_36;
          }
          goto LABEL_30;
        }
      }
      else
      {
        LODWORD(Handle) = (*(__int64 (**)(void))(v18 + 488))();
      }
      v19 = DXGGLOBAL::GetGlobal();
      v20 = (*(__int64 (**)(void))(*((_QWORD *)v19 + 38069) + 504LL))();
      if ( !(_DWORD)Handle || v20 )
      {
        v9 = v17 != 0LL ? -1071775733 : -1071775730;
      }
      goto LABEL_29;
    }
  }
LABEL_37:
  if ( v8 )
  {
    (*(void (__fastcall **)(HANDLE))(*(_QWORD *)v8 + 8LL))(v8);
  }
  if ( (v9 == -1071775733 || v9 == -1071775730) && (v23 = NotifySurfaceOfSkippedToken(a2, v6, v7), v23 < 0) )
  {
    v9 = v23;
  }
  else if ( v9 >= 0 )
  {
    goto LABEL_46;
  }
  CompositionSyncKey = a2->Token.Flip.CompositionSyncKey;
  if ( CompositionSyncKey )
  {
    v25 = DXGGLOBAL::GetGlobal();
    (*(void (__fastcall **)(UINT64, __int64))(*((_QWORD *)v25 + 38069) + 48LL))(CompositionSyncKey, 1LL);
  }
LABEL_46:
  KeLeaveCriticalRegion();
  return (unsigned int)v9;
}
