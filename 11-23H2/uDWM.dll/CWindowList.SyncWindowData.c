/*
 * XREFs of ?SyncWindowData@CWindowList@@QEAAJPEAUIDwmWindow@@PEAVCWindowData@@@Z
 * Callers:
 *     ?AlphaChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?ChildContentChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?ClientMarginsChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?ClipChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?CreateSprite@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?DestroyWindow@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?FrameMarginsChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?GetSyncedWindowData@CWindowList@@QEAAJPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?IconChange@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYICONCHANGE@@@Z
 *     ?MonitorChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?MoveSize@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?OwnerChange@CWindowList@@UEAAJPEAUIDwmWindow@@0@Z
 *     ?ProcessAsyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEBXI_N@Z
 *     ?ReparentingFromDesktop@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?RestoreWindow@CTransitionVisualController@@QEAAXPEAVCWindowData@@_N@Z
 *     ?SetHolographic@CWindowList@@UEAAJPEAUIDwmWindow@@_N@Z
 *     ?StyleChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?ZOrder@CWindowList@@UEAAJPEAUIDwmWindow@@0@Z
 *     ?ZorderBandChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ?Add@?$CGenericSet@PEAVCWindowData@@@@QEAAJPEAVCWindowData@@@Z
 *     ?ClearBitmap@CIconicBitmapRegistry@@AEAAXPEAVCWindowData@@@Z
 *     ?GetSyncedWindowData@CWindowList@@QEAAJPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?GetWindowListForDesktop@CWindowList@@QEAAPEAU_LIST_ENTRY@@_K@Z
 *     ?Grow@?$DynArrayImpl@$0A@@@IEAAJIIHPEAPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnColorizationUpdated@CWindowData@@QEAAXXZ
 *     ?OnRepresentationTypeUpdated@CWindowIconic@@QEAAJXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Remove@?$DynArray@PEAVCWindowData@@$0A@@@QEAAHAEBQEAVCWindowData@@@Z
 *     ?RequestBitmap@CIconicBitmapRegistry@@AEAAJPEAVCWindowData@@_N@Z
 *     ?SetBitmap@CWindowIconic@@QEAAJPEAVCBitmapSource@@_N1@Z
 *     ?SetIconicBitmap@CWindowData@@QEAAXPEAVCBitmapSource@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0qp_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::SyncWindowData(CWindowList *this, struct IDwmWindow *a2, struct CWindowData *a3)
{
  __int64 v6; // rax
  char v7; // al
  char v8; // al
  char v9; // al
  char v10; // al
  char v11; // al
  char v12; // al
  char v13; // al
  char v14; // al
  char v15; // al
  int SyncedWindowData; // eax
  char v17; // si
  CWindowData *v18; // r8
  int v19; // eax
  __int64 v20; // rbp
  CWindowData *v21; // rsi
  char v22; // al
  CBaseObject *v23; // rcx
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // r8
  int *v27; // r9
  unsigned int v28; // ecx
  CWindowIconic *v29; // rcx
  __int64 v30; // rax
  char v31; // si
  bool v32; // bp
  char v33; // r15
  char v34; // si
  unsigned __int8 v35; // si
  HWND v36; // rcx
  unsigned int PropW; // eax
  char v38; // al
  int v40; // eax
  int v41; // eax
  struct _LIST_ENTRY *WindowListForDesktop; // r15
  _LIST_ENTRY *i; // r14
  _QWORD *v44; // r14
  unsigned int v45; // eax
  unsigned int v46; // edx
  int v47; // eax
  __int64 v48; // rdx
  __int64 v49; // rcx
  CWindowIconic *v50; // r14
  int v51; // eax
  int v52; // eax
  __int64 v53; // rdx
  __int64 v54; // r8
  int *v55; // r9
  int v56; // eax
  CWindowData *v57; // [rsp+30h] [rbp-68h] BYREF
  CWindowData **Buffer; // [rsp+38h] [rbp-60h] BYREF
  _RTL_CRITICAL_SECTION *v59; // [rsp+40h] [rbp-58h] BYREF

  *((_QWORD *)a3 + 4) = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 16LL))(a2);
  (*(void (__fastcall **)(struct IDwmWindow *, char *))(*(_QWORD *)a2 + 88LL))(a2, (char *)a3 + 216);
  (*(void (__fastcall **)(struct IDwmWindow *, char *))(*(_QWORD *)a2 + 96LL))(a2, (char *)a3 + 232);
  (*(void (__fastcall **)(struct IDwmWindow *, char *))(*(_QWORD *)a2 + 104LL))(a2, (char *)a3 + 248);
  (*(void (__fastcall **)(struct IDwmWindow *, char *))(*(_QWORD *)a2 + 120LL))(a2, (char *)a3 + 80);
  *((_DWORD *)a3 + 29) = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 32LL))(a2);
  *((_DWORD *)a3 + 30) = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 40LL))(a2);
  *((_DWORD *)a3 + 31) = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 48LL))(a2);
  *((_DWORD *)a3 + 33) = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 56LL))(a2);
  *((_BYTE *)a3 + 672) ^= (*((_BYTE *)a3 + 672) ^ (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 72LL))(a2)) & 1;
  *((_QWORD *)a3 + 17) = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 64LL))(a2);
  v6 = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 136LL))(a2);
  *((_OWORD *)a3 + 21) = *(_OWORD *)v6;
  *((_OWORD *)a3 + 22) = *(_OWORD *)(v6 + 16);
  *((_OWORD *)a3 + 23) = *(_OWORD *)(v6 + 32);
  *((_OWORD *)a3 + 24) = *(_OWORD *)(v6 + 48);
  *((_QWORD *)a3 + 50) = *(_QWORD *)(v6 + 64);
  v7 = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 144LL))(a2);
  *((_BYTE *)a3 + 672) &= ~2u;
  *((_BYTE *)a3 + 672) |= 2 * (v7 & 1);
  *((_BYTE *)a3 + 408) = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 152LL))(a2);
  *((_BYTE *)a3 + 673) ^= (*((_BYTE *)a3 + 673) ^ (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 216LL))(a2)) & 1;
  *((_BYTE *)a3 + 676) ^= (*((_BYTE *)a3 + 676) ^ (8
                                                 * (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 232LL))(a2))) & 8;
  *(_OWORD *)((char *)a3 + 168) = *(_OWORD *)(*(__int64 (__fastcall **)(struct IDwmWindow *, _RTL_CRITICAL_SECTION **))(*(_QWORD *)a2 + 224LL))(
                                               a2,
                                               &v59);
  v8 = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 248LL))(a2);
  *((_BYTE *)a3 + 672) &= ~0x10u;
  *((_BYTE *)a3 + 672) |= 16 * (v8 & 1);
  *((_BYTE *)a3 + 674) ^= (*((_BYTE *)a3 + 674) ^ ((*(unsigned __int8 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 256LL))(a2) << 6)) & 0x40;
  v9 = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 280LL))(a2);
  *((_BYTE *)a3 + 676) &= ~1u;
  *((_BYTE *)a3 + 676) |= v9 & 1;
  v10 = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 80LL))(a2);
  *((_BYTE *)a3 + 676) &= ~0x20u;
  *((_BYTE *)a3 + 676) |= 32 * (v10 & 1);
  v11 = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 344LL))(a2);
  *((_BYTE *)a3 + 676) &= ~0x40u;
  *((_BYTE *)a3 + 676) |= v11 < 0 ? 0x40 : 0;
  v12 = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 344LL))(a2);
  *((_BYTE *)a3 + 676) &= ~0x80u;
  *((_BYTE *)a3 + 676) |= (v12 & 0x40) != 0 ? 0x80 : 0;
  *((_BYTE *)a3 + 677) = (((*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 344LL))(a2) & 0x1000) != 0) | *((_BYTE *)a3 + 677) & 0xFE;
  v13 = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 392LL))(a2);
  *((_BYTE *)a3 + 677) &= ~4u;
  *((_BYTE *)a3 + 677) |= 4 * (v13 & 1);
  *((_DWORD *)a3 + 46) = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 400LL))(a2);
  *((_DWORD *)a3 + 47) = (*(__int64 (__fastcall **)(struct IDwmWindow *, _QWORD))(*(_QWORD *)a2 + 408LL))(a2, 0LL);
  *((_DWORD *)a3 + 48) = (*(__int64 (__fastcall **)(struct IDwmWindow *, __int64))(*(_QWORD *)a2 + 408LL))(a2, 1LL);
  *((_DWORD *)a3 + 49) = (*(__int64 (__fastcall **)(struct IDwmWindow *, __int64))(*(_QWORD *)a2 + 408LL))(a2, 2LL);
  *((_BYTE *)a3 + 678) ^= (*((_BYTE *)a3 + 678) ^ (4
                                                 * (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 416LL))(a2))) & 4;
  *((_DWORD *)a3 + 51) = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 424LL))(a2);
  v14 = *((_BYTE *)a3 + 676);
  if ( (v14 & 9) == 0 )
  {
    *((_BYTE *)a3 + 676) = v14 & 0xEF;
  }
  *((_BYTE *)a3 + 675) ^= (*((_BYTE *)a3 + 675) ^ (16
                                                 * (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 264LL))(a2))) & 0x10;
  v15 = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 288LL))(a2);
  *((_BYTE *)a3 + 676) &= ~4u;
  *((_BYTE *)a3 + 676) |= 4 * (v15 & 1);
  v59 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v57 = 0LL;
  SyncedWindowData = CWindowList::GetSyncedWindowData(this, a2, 0, &v57);
  if ( SyncedWindowData < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, SyncedWindowData, 0x1908u);
    goto LABEL_20;
  }
  v17 = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 240LL))(a2);
  v18 = v57;
  if ( v57 )
  {
    v19 = *((_DWORD *)v57 + 33);
    if ( v19 < 8 || (v40 = v19 - 8) != 0 && (v41 = v40 - 1) != 0 && (unsigned int)(v41 - 1) > 1 )
    {
      if ( *((char *)v57 + 676) < 0 )
      {
        if ( !GetPropW(*((HWND *)v57 + 5), L"Microsoft.Windows.ShellManagedWindowAsNormalWindow") )
        {
          goto LABEL_20;
        }
        v18 = v57;
      }
      if ( (*((_BYTE *)v18 + 674) & 2) != 0 )
      {
        if ( v17 )
        {
          goto LABEL_9;
        }
        DynArray<CWindowData *,0>::Remove((__int64 *)this + 62, &v57);
      }
      else
      {
        if ( !v17 )
        {
          goto LABEL_9;
        }
        v44 = (_QWORD *)((char *)this + 496);
        v45 = *((_DWORD *)this + 130);
        v46 = v45 + 1;
        if ( v45 + 1 >= v45 )
        {
          if ( v46 > *((_DWORD *)this + 129) )
          {
            Buffer = &v57;
            v47 = DynArrayImpl<0>::Grow((char **)this + 62, 8u, 1, 0, (unsigned __int64 *)&Buffer);
            if ( v47 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v47, 0xC0u);
            }
            else
            {
              *(_QWORD *)((unsigned int)(8 * (*((_DWORD *)this + 130))++) + *v44) = *Buffer;
            }
          }
          else
          {
            *(_QWORD *)(*v44 + 8LL * *((unsigned int *)this + 130)) = v18;
            *((_DWORD *)this + 130) = v46;
          }
        }
        else
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024362, 0xB5u);
        }
      }
      v18 = v57;
LABEL_9:
      *((_BYTE *)v18 + 674) ^= (*((_BYTE *)v18 + 674) ^ (2 * v17)) & 2;
      v20 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 29);
      v21 = v57;
      v22 = *((_BYTE *)v57 + 674);
      if ( (v22 & 2) != 0 )
      {
LABEL_19:
        v30 = *(_QWORD *)(v20 + 96);
        if ( v30 && *(CWindowData **)(v30 + 72) == v21 )
        {
          *(_WORD *)(v20 + 89) = 0;
          *(_BYTE *)(v20 + 88) = 0;
          v52 = CIconicBitmapRegistry::RequestBitmap(
                  (CIconicBitmapRegistry *)v20,
                  (struct CWindowData *)0xFFFFFFFFFFFFFFFFLL,
                  0);
          if ( v52 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v52, 0x39Cu);
          }
          CIconicBitmapRegistry::ClearBitmap((CIconicBitmapRegistry *)v20, (CWindowIconic **)0xFFFFFFFFFFFFFFFFLL);
          v56 = CWindowIconic::OnRepresentationTypeUpdated(*(CWindowIconic **)(v20 + 96), v53, v54, v55);
          if ( v56 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v56, 0x39Eu);
          }
        }
        goto LABEL_20;
      }
      *((_BYTE *)v57 + 674) = v22 & 0xEB;
      v23 = (CBaseObject *)*((_QWORD *)v21 + 54);
      if ( v23 )
      {
        CBaseObject::Release(v23);
      }
      *((_QWORD *)v21 + 54) = 0LL;
      v24 = CIconicBitmapRegistry::RequestBitmap((CIconicBitmapRegistry *)v20, v21, 0);
      if ( v24 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v24, 0x38Fu);
      }
      if ( (unsigned __int64)v21 > 0xFFFFFFFFFFFFFFFDuLL )
      {
        *(_BYTE *)(v20 + 88) = 0;
        v50 = *(CWindowIconic **)(v20 + 96);
      }
      else
      {
        v26 = 0LL;
        v27 = *(int **)(v20 + 16);
        v28 = *(_DWORD *)(v20 + 40);
        if ( v28 )
        {
          do
          {
            if ( v21 == *(CWindowData **)&v27[2 * (unsigned int)v26] )
            {
              break;
            }
            v26 = (unsigned int)(v26 + 1);
          }
          while ( (unsigned int)v26 < v28 );
        }
        if ( (unsigned int)v26 < v28 )
        {
          if ( (unsigned int)v26 < v28 - 1 )
          {
            do
            {
              v48 = (unsigned int)(v26 + 1);
              *(_QWORD *)&v27[2 * (unsigned int)v26] = *(_QWORD *)&v27[2 * v48];
              LODWORD(v26) = v26 + 1;
              v28 = *(_DWORD *)(v20 + 40);
            }
            while ( (unsigned int)v48 < v28 - 1 );
          }
          *(_DWORD *)(v20 + 40) = v28 - 1;
        }
        else if ( !*((_QWORD *)v21 + 54) )
        {
          goto LABEL_18;
        }
        CWindowData::SetIconicBitmap(v21, 0LL);
        v50 = (CWindowIconic *)*((_QWORD *)v21 + 61);
        if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
        {
          McTemplateU0qp_EtwEventWriteTransfer(v49, &UdwmManageIconicThumbnail_Info, 2LL, *((_QWORD *)v21 + 5));
        }
      }
      if ( v50 )
      {
        CWindowIconic::SetBitmap(v50, 0LL, 0, 1);
      }
LABEL_18:
      v29 = (CWindowIconic *)*((_QWORD *)v21 + 61);
      if ( v29 )
      {
        v51 = CWindowIconic::OnRepresentationTypeUpdated(v29, v25, v26, v27);
        if ( v51 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v51, 0x393u);
          goto LABEL_20;
        }
      }
      goto LABEL_19;
    }
  }
LABEL_20:
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  v31 = *((_BYTE *)a3 + 673);
  v32 = (*((_DWORD *)a3 + 29) & 0x11000000) == 0x11000000 && *((_QWORD *)a3 + 4);
  v33 = RtlIsGenericTableEmpty((PRTL_GENERIC_TABLE)((char *)this + 424)) == 0;
  *((_BYTE *)a3 + 673) &= ~2u;
  *((_BYTE *)a3 + 673) |= 2 * v32;
  if ( v32 )
  {
    v34 = v31 & 2;
    if ( !v34 )
    {
      CGenericSet<CWindowData *>::Add((_RTL_GENERIC_TABLE *)((char *)this + 424), (__int64)a3);
      goto LABEL_25;
    }
  }
  else
  {
    v34 = v31 & 2;
  }
  if ( v34 && !v32 )
  {
    Buffer = (CWindowData **)a3;
    RtlDeleteElementGenericTable((PRTL_GENERIC_TABLE)((char *)this + 424), &Buffer);
  }
LABEL_25:
  v35 = RtlIsGenericTableEmpty((PRTL_GENERIC_TABLE)((char *)this + 424)) == 0;
  if ( v33 != v35 )
  {
    WindowListForDesktop = CWindowList::GetWindowListForDesktop(this, *((_QWORD *)a3 + 17));
    *((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 21) = v35;
    for ( i = WindowListForDesktop->Flink; i != WindowListForDesktop; i = i->Flink )
    {
      if ( (BYTE1(i[42].Flink) & 8) != 0 )
      {
        CWindowData::OnColorizationUpdated((CWindowData *)i);
        PostMessageW((HWND)i[2].Blink, 0x321u, v35, 0LL);
      }
    }
  }
  *((_OWORD *)a3 + 3) = *(_OWORD *)((char *)a3 + 216);
  v36 = (HWND)*((_QWORD *)a3 + 5);
  if ( v36 )
  {
    PropW = (unsigned int)GetPropW(v36, (LPCWSTR)0xA914);
  }
  else
  {
    PropW = 0;
  }
  *((_DWORD *)a3 + 103) = PropW;
  v38 = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 352LL))(a2);
  *((_BYTE *)a3 + 676) &= ~2u;
  *((_BYTE *)a3 + 676) |= 2 * (v38 & 1);
  return 0LL;
}
