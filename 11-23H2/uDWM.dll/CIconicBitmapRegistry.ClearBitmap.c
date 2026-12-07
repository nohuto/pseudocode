/*
 * XREFs of ?ClearBitmap@CIconicBitmapRegistry@@AEAAXPEAVCWindowData@@@Z
 * Callers:
 *     ?AcceptBitmap@CIconicBitmapRegistry@@AEAAXPEAVCWindowData@@PEAVCBitmapSource@@@Z
 *     ?HasIconicBitmapChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?InvalidateBitmaps@CIconicBitmapRegistry@@QEAAJPEAVCWindowData@@K@Z
 *     ?ProcessTick@CIconicBitmapRegistry@@QEAAJXZ
 *     ?SyncWindowData@CWindowList@@QEAAJPEAUIDwmWindow@@PEAVCWindowData@@@Z
 * Callees:
 *     ?Remove@?$DynArray@PEAVCWindowData@@$0A@@@QEAAHAEBQEAVCWindowData@@@Z
 *     ?SetBitmap@CWindowIconic@@QEAAJPEAVCBitmapSource@@_N1@Z
 *     ?SetIconicBitmap@CWindowData@@QEAAXPEAVCBitmapSource@@@Z
 *     McTemplateU0qp_EtwEventWriteTransfer
 */

void __fastcall CIconicBitmapRegistry::ClearBitmap(CIconicBitmapRegistry *this, CWindowIconic **a2)
{
  CWindowIconic *v3; // rdi
  __int64 v4; // rcx
  struct CWindowData *v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = (struct CWindowData *)a2;
  if ( (unsigned __int64)a2 >= 0xFFFFFFFFFFFFFFFEuLL )
  {
    v3 = (CWindowIconic *)*((_QWORD *)this + 12);
    *((_BYTE *)this + 88) = 0;
LABEL_7:
    if ( v3 )
    {
      CWindowIconic::SetBitmap(v3, 0LL, 0, 1);
    }
    return;
  }
  if ( (unsigned int)DynArray<CWindowData *,0>::Remove((__int64 *)this + 2, &v5) || a2[54] )
  {
    CWindowData::SetIconicBitmap((CWindowData *)a2, 0LL);
    v3 = a2[61];
    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
    {
      McTemplateU0qp_EtwEventWriteTransfer(v4, &UdwmManageIconicThumbnail_Info, 2LL, a2[5]);
    }
    goto LABEL_7;
  }
}
