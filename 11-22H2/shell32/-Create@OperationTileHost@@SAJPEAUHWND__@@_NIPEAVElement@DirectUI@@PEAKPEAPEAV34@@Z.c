/*
 * XREFs of ?Create@OperationTileHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x1803F5E4C
 * Callers:
 *     ?_EnsureStatusView@COperationStatusService@@AEAAJXZ @ 0x1803FE624 (-_EnsureStatusView@COperationStatusService@@AEAAJXZ.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x180019EC8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??0OperationTileHost@@QEAA@XZ @ 0x1803F4834 (--0OperationTileHost@@QEAA@XZ.c)
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x180571B0C (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x180642D70 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 */

__int64 __fastcall OperationTileHost::Create(
        HWND a1,
        __int64 a2,
        __int64 a3,
        struct DirectUI::Element *a4,
        unsigned int *a5,
        struct DirectUI::Element **a6)
{
  OperationTileHost *v7; // rax
  DirectUI::HWNDElement *v8; // rdi
  int v9; // ebx
  struct DirectUI::Element *v10; // r9
  DirectUI::Element *v11; // rcx
  unsigned __int16 v12; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v14; // r8
  struct DirectUI::Element *v16; // [rsp+30h] [rbp-18h] BYREF

  *a6 = 0LL;
  v7 = (OperationTileHost *)wil::details::heap_allocator::allocate(0x130uLL);
  v8 = v7;
  if ( v7 )
  {
    OperationTileHost::OperationTileHost(v7);
    v9 = DirectUI::HWNDElement::Initialize(v8, a1, 1, 0, 0LL, 0LL);
    v11 = v8;
    if ( v9 < 0 || (v9 = CDUIResourceManager::CreateElement(v8, L"idTileHost", v8, v10, 0LL, &v16), v11 = v8, v9 < 0) )
    {
      DirectUI::Element::Destroy(v11, 0);
    }
    else
    {
      *a6 = v8;
      v12 = StrToID(L"eltDisplayModeBtn");
      Descendent = DirectUI::Element::FindDescendent(v16, v12);
      if ( Descendent )
        CopyTileAnimationUtils::ExecuteSetKeyFocus(0LL, (bool)Descendent, v14);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
