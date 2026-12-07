/*
 * XREFs of ?HasIconicBitmapChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?ClearBitmap@CIconicBitmapRegistry@@AEAAXPEAVCWindowData@@@Z
 *     ?GetSyncedWindowData@CWindowList@@QEAAJPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?Grow@?$DynArrayImpl@$0A@@@IEAAJIIHPEAPEBX@Z
 *     ?IsImmersiveWindow@CWindowData@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnRepresentationTypeUpdated@CWindowIconic@@QEAAJXZ
 *     ?Remove@?$DynArray@PEAVCWindowData@@$0A@@@QEAAHAEBQEAVCWindowData@@@Z
 *     ?RequestBitmap@CIconicBitmapRegistry@@AEAAJPEAVCWindowData@@_N@Z
 *     ?SetIconicBitmap@CWindowData@@QEAAXPEAVCBitmapSource@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::HasIconicBitmapChange(CWindowList *this, struct IDwmWindow *a2)
{
  int SyncedWindowData; // r15d
  char v5; // si
  _QWORD *v7; // rbx
  unsigned int v8; // eax
  unsigned int v9; // r8d
  int v10; // eax
  __int64 v11; // rbx
  CWindowData *v12; // rsi
  char v13; // al
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  int *v18; // r9
  CWindowIconic *v19; // rcx
  int v20; // eax
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // r8
  int *v24; // r9
  unsigned int v25; // [rsp+20h] [rbp-20h]
  _RTL_CRITICAL_SECTION *v26; // [rsp+30h] [rbp-10h] BYREF
  CWindowData *v27; // [rsp+80h] [rbp+40h] BYREF
  CWindowData **v28; // [rsp+88h] [rbp+48h] BYREF

  v26 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v27 = 0LL;
  SyncedWindowData = CWindowList::GetSyncedWindowData(this, a2, 0, &v27);
  if ( SyncedWindowData < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, SyncedWindowData, 0x1908u);
    goto LABEL_4;
  }
  v5 = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 240LL))(a2);
  if ( v27 && !CWindowData::IsImmersiveWindow(v27) )
  {
    if ( (*((_BYTE *)v27 + 674) & 2) != 0 )
    {
      if ( !v5 )
      {
        DynArray<CWindowData *,0>::Remove((__int64 *)this + 62, &v27);
      }
    }
    else if ( v5 )
    {
      v7 = (_QWORD *)((char *)this + 496);
      v8 = *((_DWORD *)this + 130);
      v9 = v8 + 1;
      if ( v8 + 1 < v8 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024362, 0xB5u);
      }
      else if ( v9 <= *((_DWORD *)this + 129) )
      {
        *(_QWORD *)(*v7 + 8LL * *((unsigned int *)this + 130)) = v27;
        *((_DWORD *)this + 130) = v9;
      }
      else
      {
        v28 = &v27;
        v10 = DynArrayImpl<0>::Grow((char **)this + 62, 8u, 1, 0, (unsigned __int64 *)&v28);
        if ( v10 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0xC0u);
        }
        else
        {
          *(_QWORD *)((unsigned int)(8 * (*((_DWORD *)this + 130))++) + *v7) = *v28;
        }
      }
    }
    *((_BYTE *)v27 + 674) ^= (*((_BYTE *)v27 + 674) ^ (2 * v5)) & 2;
    v11 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 29);
    v12 = v27;
    v13 = *((_BYTE *)v27 + 674);
    if ( (v13 & 2) != 0 )
    {
      goto LABEL_12;
    }
    *((_BYTE *)v27 + 674) = v13 & 0xEB;
    CWindowData::SetIconicBitmap(v12, 0LL);
    v15 = CIconicBitmapRegistry::RequestBitmap((CIconicBitmapRegistry *)v11, v12, 0);
    if ( v15 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v15, 0x38Fu);
    }
    CIconicBitmapRegistry::ClearBitmap((CIconicBitmapRegistry *)v11, (CWindowIconic **)v12);
    v19 = (CWindowIconic *)*((_QWORD *)v12 + 61);
    if ( !v19 || (v20 = CWindowIconic::OnRepresentationTypeUpdated(v19, v16, v17, v18), v20 >= 0) )
    {
LABEL_12:
      v14 = *(_QWORD *)(v11 + 96);
      if ( !v14 || *(CWindowData **)(v14 + 72) != v12 )
      {
        goto LABEL_4;
      }
      *(_WORD *)(v11 + 89) = 0;
      *(_BYTE *)(v11 + 88) = 0;
      v21 = CIconicBitmapRegistry::RequestBitmap(
              (CIconicBitmapRegistry *)v11,
              (struct CWindowData *)0xFFFFFFFFFFFFFFFFLL,
              0);
      if ( v21 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v21, 0x39Cu);
      }
      CIconicBitmapRegistry::ClearBitmap((CIconicBitmapRegistry *)v11, (CWindowIconic **)0xFFFFFFFFFFFFFFFFLL);
      v20 = CWindowIconic::OnRepresentationTypeUpdated(*(CWindowIconic **)(v11 + 96), v22, v23, v24);
      if ( v20 >= 0 )
      {
        goto LABEL_4;
      }
      v25 = 926;
    }
    else
    {
      v25 = 915;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v20, v25);
  }
LABEL_4:
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v26);
  return (unsigned int)SyncedWindowData;
}
