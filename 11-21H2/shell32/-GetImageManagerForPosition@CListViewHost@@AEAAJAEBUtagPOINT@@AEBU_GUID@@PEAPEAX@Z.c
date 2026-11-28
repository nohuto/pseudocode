/*
 * XREFs of ?GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z @ 0x180065334
 * Callers:
 *     _lambda_41c4ed9580c4aa7bba470a4ccab8ad0c_::operator() @ 0x18011F944 (_lambda_41c4ed9580c4aa7bba470a4ccab8ad0c_--operator().c)
 *     _lambda_81941c0b7bd3064adb656d9ba898d5e2_::operator() @ 0x18011FCE4 (_lambda_81941c0b7bd3064adb656d9ba898d5e2_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x1800653D8 (-GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?MapPositionToNearestWorkArea@@YA_KPEBUtagLVWORKAREAWITHDPI@@_KAEBUtagPOINT@@AEA_N@Z @ 0x1800654AC (-MapPositionToNearestWorkArea@@YA_KPEBUtagLVWORKAREAWITHDPI@@_KAEBUtagPOINT@@AEA_N@Z.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x180065548 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CListViewHost::GetImageManagerForPosition(
        CListViewHost *this,
        const struct tagPOINT *a2,
        const struct _GUID *a3,
        void **a4)
{
  int WorkAreasWithDPI; // edi
  unsigned __int64 v9; // rax
  int ImageManagerForWorkArea; // ebx
  struct tagLVWORKAREAWITHDPI *v11; // rax
  struct tagLVWORKAREAWITHDPI *v12; // rcx
  bool v14; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 v15; // [rsp+28h] [rbp-40h] BYREF
  struct tagLVWORKAREAWITHDPI **v16; // [rsp+30h] [rbp-38h]
  struct tagLVWORKAREAWITHDPI *v17; // [rsp+38h] [rbp-30h] BYREF
  char v18; // [rsp+40h] [rbp-28h]
  struct tagLVWORKAREAWITHDPI *v19; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+30h]

  v15 = 0LL;
  v19 = 0LL;
  v16 = &v19;
  v17 = 0LL;
  v18 = 1;
  WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(this, &v15, &v17);
  if ( v18 )
  {
    v11 = *v16;
    *v16 = v17;
    if ( v11 )
      CZeroInitNew::operator delete(v11);
  }
  if ( WorkAreasWithDPI < 0 )
  {
    ImageManagerForWorkArea = -2147024875;
    if ( WorkAreasWithDPI != -2147024875 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xECB,
        (int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)WorkAreasWithDPI);
      ImageManagerForWorkArea = WorkAreasWithDPI;
    }
  }
  else
  {
    v9 = MapPositionToNearestWorkArea(v19, v15, a2, &v14);
    ImageManagerForWorkArea = CListViewHost::GetImageManagerForWorkArea(this, v9, a3, a4);
    if ( ImageManagerForWorkArea >= 0 )
      ImageManagerForWorkArea = 0;
  }
  v12 = v19;
  v19 = 0LL;
  if ( v12 )
    CZeroInitNew::operator delete(v12);
  return (unsigned int)ImageManagerForWorkArea;
}
