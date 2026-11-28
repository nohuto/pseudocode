/*
 * XREFs of ??1CViewSlider@@UEAA@XZ @ 0x18042FC98
 * Callers:
 *     ??_GCViewSlider@@UEAAPEAXI@Z @ 0x18042FE60 (--_GCViewSlider@@UEAAPEAXI@Z.c)
 * Callees:
 *     ImageList_Destroy @ 0x180014CA8 (ImageList_Destroy.c)
 *     ??$SafeRelease@UIAccPropServices@@@@YAXPEAPEAUIAccPropServices@@@Z @ 0x180017BB4 (--$SafeRelease@UIAccPropServices@@@@YAXPEAPEAUIAccPropServices@@@Z.c)
 *     ??$SafeRelease@UIFolderView2@@@@YAXPEAPEAUIFolderView2@@@Z @ 0x1800E3BDC (--$SafeRelease@UIFolderView2@@@@YAXPEAPEAUIFolderView2@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CViewSlider::~CViewSlider(CViewSlider *this)
{
  __int64 *v2; // rdi
  __int64 v3; // rcx
  void *v4; // rcx
  HIMAGELIST *v5; // rdi
  __int64 v6; // rsi
  GUID v7; // [rsp+40h] [rbp-28h] BYREF

  *(_QWORD *)this = &CViewSlider::`vftable';
  v2 = (__int64 *)((char *)this + 272);
  v3 = *((_QWORD *)this + 34);
  if ( v3 )
  {
    v7 = PROPID_ACC_VALUEMAP;
    (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD, GUID *, int))(*(_QWORD *)v3 + 72LL))(
      v3,
      *((_QWORD *)this + 7),
      4294967292LL,
      0LL,
      &v7,
      1);
    SafeRelease<IAccPropServices>(v2);
  }
  v4 = (void *)*((_QWORD *)this + 24);
  if ( v4 )
    CloseThemeData(v4);
  v5 = (HIMAGELIST *)((char *)this + 128);
  v6 = 8LL;
  do
  {
    if ( *v5 )
    {
      ImageList_Destroy(*v5);
      *v5 = 0LL;
    }
    ++v5;
    --v6;
  }
  while ( v6 );
  SafeRelease<IFolderView2>((__int64 *)this + 2);
}
