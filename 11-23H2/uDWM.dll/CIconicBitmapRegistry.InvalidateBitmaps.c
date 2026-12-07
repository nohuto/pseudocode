/*
 * XREFs of ?InvalidateBitmaps@CIconicBitmapRegistry@@QEAAJPEAVCWindowData@@K@Z
 * Callers:
 *     ?InvalidateIconicBitmaps@CWindowList@@AEAAJKPEBUMILCMD_DWM_REDIRECTION_INVALIDATEICONICBITMAPS@@@Z
 * Callees:
 *     ?CanAcceptBitmap@CIconicBitmapRegistry@@AEAA_NPEAVCWindowData@@@Z
 *     ?ClearBitmap@CIconicBitmapRegistry@@AEAAXPEAVCWindowData@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RequestBitmap@CIconicBitmapRegistry@@AEAAJPEAVCWindowData@@_N@Z
 */

__int64 __fastcall CIconicBitmapRegistry::InvalidateBitmaps(CIconicBitmapRegistry *this, HWND *a2, int a3)
{
  unsigned int v6; // edi
  __int64 v7; // rax
  struct CWindowData *v9; // rdx
  int v10; // eax
  int v11; // r9d
  unsigned int v12; // [rsp+20h] [rbp-18h]
  DWORD v13; // [rsp+48h] [rbp+10h] BYREF

  v6 = 0;
  if ( !GetWindowThreadProcessId(a2[5], &v13) || a3 != v13 )
  {
    v6 = -2147024809;
    v11 = -2147024809;
    v12 = 814;
    goto LABEL_17;
  }
  if ( a2[54] && CIconicBitmapRegistry::CanAcceptBitmap(this, (struct CWindowData *)a2) )
  {
    *((_BYTE *)a2 + 674) &= 0xEBu;
    if ( a2[61] )
    {
      v10 = CIconicBitmapRegistry::RequestBitmap(this, v9, 1);
      v6 = v10;
      if ( v10 < 0 )
      {
        v12 = 825;
LABEL_10:
        v11 = v10;
LABEL_17:
        MilInstrumentationCheckHR_MaybeFailFast(20, (const int *const)"W", 1LL, v11, v12);
        return v6;
      }
    }
    else
    {
      CIconicBitmapRegistry::ClearBitmap(this, (CWindowIconic **)v9);
    }
  }
  v7 = *((_QWORD *)this + 12);
  if ( v7 )
  {
    if ( *(HWND **)(v7 + 72) == a2 && !*((_BYTE *)this + 89) )
    {
      *((_BYTE *)this + 90) = 0;
      v10 = CIconicBitmapRegistry::RequestBitmap(this, (struct CWindowData *)0xFFFFFFFFFFFFFFFFLL, 1);
      v6 = v10;
      if ( v10 < 0 )
      {
        v12 = 837;
        goto LABEL_10;
      }
    }
  }
  return v6;
}
