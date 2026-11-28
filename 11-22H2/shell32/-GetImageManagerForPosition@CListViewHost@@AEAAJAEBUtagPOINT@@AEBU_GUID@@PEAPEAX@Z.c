/*
 * XREFs of ?GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A50B0
 * Callers:
 *     _lambda_874059bb466122debd8f682eb5109e59_::operator() @ 0x180129A90 (_lambda_874059bb466122debd8f682eb5109e59_--operator().c)
 *     _lambda_b36c2aaaaf55ab37c5dd808843c2c3ca_::operator() @ 0x180129D54 (_lambda_b36c2aaaaf55ab37c5dd808843c2c3ca_--operator().c)
 * Callees:
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x1800A4B44 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?MapPositionToNearestWorkArea@@YA_KPEBUtagLVWORKAREAWITHDPI@@_KAEBUtagPOINT@@AEA_N@Z @ 0x1800A5150 (-MapPositionToNearestWorkArea@@YA_KPEBUtagLVWORKAREAWITHDPI@@_KAEBUtagPOINT@@AEA_N@Z.c)
 *     ?GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x1800A51D8 (-GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800B6260 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??1?$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U?$default_delete@$$BY0A@UMatchingWorkspaceMapping@@@wistd@@@wistd@@QEAA@XZ @ 0x18055F0F8 (--1-$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U-$default_delete@$$BY0A@UMatchingWorkspaceMap.c)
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
  struct tagLVWORKAREAWITHDPI *v13; // rcx
  int v14; // [rsp+20h] [rbp-48h] BYREF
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
        (void *)0x10DB,
        (unsigned int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)WorkAreasWithDPI,
        v14);
      ImageManagerForWorkArea = WorkAreasWithDPI;
    }
    goto LABEL_9;
  }
  v9 = MapPositionToNearestWorkArea(v19, v15, a2, (bool *)&v14);
  ImageManagerForWorkArea = CListViewHost::GetImageManagerForWorkArea(this, v9, a3, a4);
  if ( ImageManagerForWorkArea < 0 )
  {
LABEL_9:
    wistd::unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>::~unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>(&v19);
    return (unsigned int)ImageManagerForWorkArea;
  }
  v13 = v19;
  v19 = 0LL;
  if ( v13 )
    CZeroInitNew::operator delete(v13);
  return 0LL;
}
