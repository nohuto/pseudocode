/*
 * XREFs of ?AcceptBitmap@CIconicBitmapRegistry@@AEAAXPEAVCWindowData@@PEAVCBitmapSource@@@Z
 * Callers:
 *     ?BitmapReceived@CIconicBitmapRegistry@@QEAAJPEAVCWindowData@@KIIPEAX_KK@Z
 * Callees:
 *     ?ClearBitmap@CIconicBitmapRegistry@@AEAAXPEAVCWindowData@@@Z
 *     ?Grow@?$DynArrayImpl@$0A@@@IEAAJIIHPEAPEBX@Z
 *     ?IsWindowTab@@YA_NPEAVCWindowData@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnRepresentationTypeUpdated@CWindowIconic@@QEAAJXZ
 *     ?RequestBitmap@CIconicBitmapRegistry@@AEAAJPEAVCWindowData@@_N@Z
 *     ?SetBitmap@CWindowIconic@@QEAAJPEAVCBitmapSource@@_N1@Z
 *     ?SetIconicBitmap@CWindowData@@QEAAXPEAVCBitmapSource@@@Z
 *     McTemplateU0qp_EtwEventWriteTransfer
 */

void __fastcall CIconicBitmapRegistry::AcceptBitmap(char **this, struct CWindowData *a2, struct CBitmapSource *a3)
{
  __int64 v3; // rsi
  CWindowIconic ****v6; // rbx
  __int64 v7; // rcx
  unsigned int v8; // r8d
  CWindowIconic ***v9; // rdx
  unsigned int v10; // edx
  int v11; // eax
  __int64 v12; // rcx
  CWindowIconic *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  int *v16; // r9
  struct CWindowData *v17; // [rsp+58h] [rbp+28h] BYREF
  struct CWindowData **v18; // [rsp+68h] [rbp+38h] BYREF

  v17 = a2;
  v3 = *((_QWORD *)a2 + 54);
  *((_BYTE *)a2 + 674) &= ~0x10u;
  CIconicBitmapRegistry::RequestBitmap((CIconicBitmapRegistry *)this, v17, 0);
  if ( !IsWindowTab(v17) )
  {
    v6 = (CWindowIconic ****)(this + 2);
    if ( (unsigned int)(*((_DWORD *)this + 10) + *((_DWORD *)this + 20) + *((_DWORD *)this + 21)) > *((_DWORD *)this + 2) )
    {
      CIconicBitmapRegistry::ClearBitmap((CIconicBitmapRegistry *)this, **v6);
    }
    if ( !v3 )
    {
      v7 = *((unsigned int *)this + 10);
      v8 = 0;
      if ( (_DWORD)v7 )
      {
        v9 = *v6;
        while ( v17 != (struct CWindowData *)*v9 )
        {
          ++v8;
          ++v9;
          if ( v8 >= (unsigned int)v7 )
          {
            goto LABEL_9;
          }
        }
      }
      else
      {
LABEL_9:
        v10 = v7 + 1;
        if ( (int)v7 + 1 >= (unsigned int)v7 )
        {
          if ( v10 > *((_DWORD *)this + 9) )
          {
            v18 = &v17;
            v11 = DynArrayImpl<0>::Grow(this + 2, 8u, 1, 0, (unsigned __int64 *)&v18);
            if ( v11 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0xC0u);
            }
            else
            {
              *(CWindowIconic ***)((char *)*v6 + (unsigned int)(8 * (*((_DWORD *)this + 10))++)) = (CWindowIconic **)*v18;
            }
          }
          else
          {
            (*v6)[v7] = (CWindowIconic **)v17;
            *((_DWORD *)this + 10) = v10;
          }
        }
        else
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024362, 0xB5u);
        }
      }
    }
  }
  CWindowData::SetIconicBitmap(v17, a3);
  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
  {
    McTemplateU0qp_EtwEventWriteTransfer(v12, &UdwmManageIconicThumbnail_Info, 0LL, *((_QWORD *)v17 + 5));
  }
  v13 = (CWindowIconic *)*((_QWORD *)v17 + 61);
  if ( v13 )
  {
    CWindowIconic::SetBitmap(v13, *((struct CBitmapSource **)v17 + 54), (*((_BYTE *)v17 + 674) & 4) != 0, 1);
    if ( !v3 )
    {
      CWindowIconic::OnRepresentationTypeUpdated(*((CWindowIconic **)v17 + 61), v14, v15, v16);
    }
  }
}
