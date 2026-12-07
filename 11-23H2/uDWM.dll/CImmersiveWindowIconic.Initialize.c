/*
 * XREFs of ?Initialize@CImmersiveWindowIconic@@IEAAJPEAVCWindowData@@HW4DEVICE_SCALE_FACTOR@@_N@Z
 * Callers:
 *     ?Create@CImmersiveWindowIconic@@SAJPEAVCWindowData@@HW4DEVICE_SCALE_FACTOR@@_NPEAPEAV1@@Z
 * Callees:
 *     ?_GetIconicResourceNoRef@CImmersiveIconicBitmapRegistry@@AEAAPEAVCImmersiveIconicResource@1@PEAUHWND__@@@Z
 *     ?_UpdateSolidFill@CImmersiveWindowIconic@@AEAAJXZ
 *     ?Create@CImage@@SAJPEAPEAV1@@Z
 *     ?GetBitmapSourceNoRef@CImmersiveIconicResource@CImmersiveIconicBitmapRegistry@@QEAAPEAVCBitmapSource@@H@Z
 *     ?GetImmersiveIconContainerSize@CImmersiveIconicBitmapRegistry@@SAHW4DEVICE_SCALE_FACTOR@@W4IconicRepresentationType@@@Z
 *     ?Initialize@CVisual@@MEAAJXZ
 *     ?InsertRelative@VisualCollection@@QEAAJPEAVCVisual@@0_N1@Z
 *     ?LoadIconW@CImmersiveWindowIconic@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterIconicRepresentation@CImmersiveIconicBitmapRegistry@@QEAAJPEAVCImmersiveWindowIconic@@HW4DEVICE_SCALE_FACTOR@@_NPEAW4IconicRepresentationType@@3@Z
 *     ?SetBitmap@CImmersiveWindowIconic@@QEAAJPEAVCBitmapSource@@_N@Z
 *     ?SetRepresentationType@CImmersiveWindowIconic@@QEAAJW4IconicRepresentationType@@_N@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CImmersiveWindowIconic::Initialize(CImmersiveWindowIconic *this, HWND *a2, int a3, int a4, int a5)
{
  CDesktopManager *v7; // rax
  CImmersiveIconicBitmapRegistry *v10; // r12
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // eax
  int v14; // eax
  int ImmersiveIconContainerSize; // eax
  int v16; // edx
  int v17; // eax
  bool v18; // zf
  struct CBitmapSource *BitmapSourceNoRef; // rbx
  CImmersiveIconicBitmapRegistry::CImmersiveIconicResource *IconicResourceNoRef; // rsi
  int v21; // eax
  int v22; // eax
  int IconW; // eax
  int inserted; // eax
  int v25; // eax
  void *v27; // [rsp+20h] [rbp-48h]
  int v28; // [rsp+70h] [rbp+8h] BYREF
  int v29; // [rsp+74h] [rbp+Ch]
  int v30; // [rsp+88h] [rbp+20h] BYREF

  *((_BYTE *)this + 328) = a5;
  v7 = CDesktopManager::s_pDesktopManagerInstance;
  *((_QWORD *)this + 36) = a2;
  *((_DWORD *)this + 78) = 5;
  *((_DWORD *)this + 81) = a4;
  v10 = (CImmersiveIconicBitmapRegistry *)*((_QWORD *)v7 + 30);
  v11 = CVisual::Initialize(this);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v13 = CImage::Create((struct CImage **)this + 37);
    v12 = v13;
    if ( v13 >= 0 )
    {
      *(_BYTE *)(*((_QWORD *)this + 36) + 674LL) |= 2u;
      if ( a3 )
      {
        LOBYTE(v27) = *((_BYTE *)this + 328);
        v14 = CImmersiveIconicBitmapRegistry::RegisterIconicRepresentation(
                v10,
                this,
                a3,
                a4,
                v27,
                (enum IconicRepresentationType *)&a5,
                (enum IconicRepresentationType *)&v30);
        v12 = v14;
        if ( v14 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, 0x4Cu);
          return v12;
        }
        ImmersiveIconContainerSize = CImmersiveIconicBitmapRegistry::GetImmersiveIconContainerSize(a4, v30);
        v16 = v30;
        *((_DWORD *)this + 79) = ImmersiveIconContainerSize - 2;
        v17 = CImmersiveIconicBitmapRegistry::GetImmersiveIconContainerSize(a4, v16);
        v18 = a5 == 1;
        *((_DWORD *)this + 80) = v17;
        if ( v18 )
        {
          v28 = v17;
          v29 = v17;
          (*(void (__fastcall **)(CImmersiveWindowIconic *, int *))(*(_QWORD *)this + 104LL))(this, &v28);
          CImmersiveWindowIconic::_UpdateSolidFill(this);
        }
        else
        {
          BitmapSourceNoRef = 0LL;
          IconicResourceNoRef = CImmersiveIconicBitmapRegistry::_GetIconicResourceNoRef(v10, a2[5]);
          if ( IconicResourceNoRef )
          {
            v21 = CImmersiveIconicBitmapRegistry::GetImmersiveIconContainerSize(a4, a5);
            BitmapSourceNoRef = CImmersiveIconicBitmapRegistry::CImmersiveIconicResource::GetBitmapSourceNoRef(
                                  IconicResourceNoRef,
                                  v21);
          }
          *((_DWORD *)this + 80) = *((_DWORD *)BitmapSourceNoRef + 6);
          (*(void (__fastcall **)(CImmersiveWindowIconic *))(*(_QWORD *)this + 104LL))(this);
          CImmersiveWindowIconic::SetBitmap(this, BitmapSourceNoRef);
        }
        v22 = CImmersiveWindowIconic::SetRepresentationType(this, a5, 0);
        v12 = v22;
        if ( v22 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v22, 0x60u);
          return v12;
        }
      }
      IconW = CImmersiveWindowIconic::LoadIconW(this);
      v12 = IconW;
      if ( IconW >= 0 )
      {
        inserted = VisualCollection::InsertRelative(
                     (CImmersiveWindowIconic *)((char *)this + 32),
                     *((_QWORD *)this + 37),
                     0LL,
                     0,
                     (int)v27);
        v12 = inserted;
        if ( inserted >= 0 )
        {
          v25 = (*(__int64 (__fastcall **)(CImmersiveWindowIconic *))(*(_QWORD *)this + 64LL))(this);
          v12 = v25;
          if ( v25 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v25, 0x67u);
          }
        }
        else
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, inserted, 0x66u);
        }
      }
      else
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, IconW, 0x65u);
      }
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v13, 0x44u);
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x42u);
  }
  return v12;
}
