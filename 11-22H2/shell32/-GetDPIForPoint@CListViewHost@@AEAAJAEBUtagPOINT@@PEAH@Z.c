/*
 * XREFs of ?GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z @ 0x1805602BC
 * Callers:
 *     _lambda_205cf2144cf74384ebf2b8f7f8909ffc_::operator() @ 0x180128E44 (_lambda_205cf2144cf74384ebf2b8f7f8909ffc_--operator().c)
 * Callees:
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x1800A4B44 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?MapPositionToNearestWorkArea@@YA_KPEBUtagLVWORKAREAWITHDPI@@_KAEBUtagPOINT@@AEA_N@Z @ 0x1800A5150 (-MapPositionToNearestWorkArea@@YA_KPEBUtagLVWORKAREAWITHDPI@@_KAEBUtagPOINT@@AEA_N@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800B6260 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??1?$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U?$default_delete@$$BY0A@UMatchingWorkspaceMapping@@@wistd@@@wistd@@QEAA@XZ @ 0x18055F0F8 (--1-$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U-$default_delete@$$BY0A@UMatchingWorkspaceMap.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CListViewHost::GetDPIForPoint(CListViewHost *this, const struct tagPOINT *a2, int *a3)
{
  int WorkAreasWithDPI; // edi
  struct tagLVWORKAREAWITHDPI *v6; // rcx
  unsigned int v7; // ebx
  __int64 v9; // rax
  struct tagLVWORKAREAWITHDPI *v10; // rcx
  bool v11; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int64 v12; // [rsp+28h] [rbp-38h] BYREF
  struct tagLVWORKAREAWITHDPI **v13; // [rsp+30h] [rbp-30h]
  struct tagLVWORKAREAWITHDPI *v14; // [rsp+38h] [rbp-28h] BYREF
  char v15; // [rsp+40h] [rbp-20h]
  struct tagLVWORKAREAWITHDPI *v16; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  *a3 = 96;
  v12 = 0LL;
  v16 = 0LL;
  v13 = &v16;
  v14 = 0LL;
  v15 = 1;
  WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(this, &v12, &v14);
  if ( v15 )
  {
    v6 = *v13;
    *v13 = v14;
    if ( v6 )
      CZeroInitNew::operator delete(v6);
  }
  if ( WorkAreasWithDPI >= 0 )
  {
    v9 = MapPositionToNearestWorkArea(v16, v12, a2, &v11);
    v10 = v16;
    *a3 = *((_DWORD *)v16 + 5 * v9 + 4);
    v16 = 0LL;
    if ( v10 )
      CZeroInitNew::operator delete(v10);
    return 0LL;
  }
  else
  {
    v7 = -2147024875;
    if ( WorkAreasWithDPI != -2147024875 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x37E,
        (int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)WorkAreasWithDPI);
      v7 = WorkAreasWithDPI;
    }
    wistd::unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>::~unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>((void **)&v16);
    return v7;
  }
}
