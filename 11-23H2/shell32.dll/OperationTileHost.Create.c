/*
 * XREFs of ?Create@OperationTileHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z
 * Callers:
 *     ?_EnsureStatusView@COperationStatusService@@AEAAJXZ
 * Callees:
 *     ??0OperationTileHost@@QEAA@XZ
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall OperationTileHost::Create(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        struct DirectUI::Element *a4,
        unsigned int *a5,
        struct DirectUI::Element **a6)
{
  OperationTileHost *v7; // rax
  struct DirectUI::Element *v8; // rdi
  __int64 v9; // r8
  int v10; // ebx
  struct DirectUI::Element *v11; // r9
  __int64 v12; // rcx
  unsigned __int16 v13; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v15; // r8
  struct DirectUI::Element *v17; // [rsp+30h] [rbp-18h] BYREF

  *a6 = 0LL;
  v7 = (OperationTileHost *)wil::details::heap_allocator::allocate(0x130uLL);
  v8 = v7;
  if ( v7 )
  {
    OperationTileHost::OperationTileHost(v7);
    LOBYTE(v9) = 1;
    v10 = DirectUI::HWNDElement::Initialize((__int64)v8, a1, v9, 0LL, 0LL, 0LL);
    v12 = (__int64)v8;
    if ( v10 < 0
      || (v10 = CDUIResourceManager::CreateElement(v8, L"idTileHost", v8, v11, 0LL, &v17), v12 = (__int64)v8, v10 < 0) )
    {
      DirectUI::Element::Destroy(v12, 0LL);
    }
    else
    {
      *a6 = v8;
      v13 = StrToID((__int64)L"eltDisplayModeBtn");
      Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)v17, v13);
      if ( Descendent )
      {
        CopyTileAnimationUtils::ExecuteSetKeyFocus(0LL, Descendent, v15);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
