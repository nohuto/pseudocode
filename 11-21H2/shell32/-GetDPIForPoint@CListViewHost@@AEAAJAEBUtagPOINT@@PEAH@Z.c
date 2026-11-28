/*
 * XREFs of ?GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z @ 0x1804AADAC
 * Callers:
 *     _lambda_ec60a03d834c8ed5506c28691464a66a_::operator() @ 0x180120360 (_lambda_ec60a03d834c8ed5506c28691464a66a_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?MapPositionToNearestWorkArea@@YA_KPEBUtagLVWORKAREAWITHDPI@@_KAEBUtagPOINT@@AEA_N@Z @ 0x1800654AC (-MapPositionToNearestWorkArea@@YA_KPEBUtagLVWORKAREAWITHDPI@@_KAEBUtagPOINT@@AEA_N@Z.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x180065548 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CListViewHost::GetDPIForPoint(CListViewHost *this, const struct tagPOINT *a2, int *a3)
{
  int WorkAreasWithDPI; // edi
  struct tagLVWORKAREAWITHDPI *v6; // rcx
  unsigned int v7; // ebx
  struct tagLVWORKAREAWITHDPI *v8; // rcx
  __int64 v9; // rax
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
    v8 = v16;
    *a3 = *((_DWORD *)v16 + 5 * v9 + 4);
    v7 = 0;
  }
  else
  {
    v7 = -2147024875;
    if ( WorkAreasWithDPI != -2147024875 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x36E,
        (int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)WorkAreasWithDPI);
      v7 = WorkAreasWithDPI;
    }
    v8 = v16;
  }
  v16 = 0LL;
  if ( v8 )
    CZeroInitNew::operator delete(v8);
  return v7;
}
