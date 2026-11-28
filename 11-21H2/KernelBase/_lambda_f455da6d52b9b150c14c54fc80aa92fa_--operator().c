/*
 * XREFs of _lambda_f455da6d52b9b150c14c54fc80aa92fa_::operator() @ 0x18011D660
 * Callers:
 *     ?FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x18011DC3C (-FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000F568 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     _lambda_e1223ddafb89013a0364618988eda786_::operator() @ 0x18011D564 (_lambda_e1223ddafb89013a0364618988eda786_--operator().c)
 *     _lambda_fb90f7735ed610e185a14d6d04416b95_::operator() @ 0x18011D84C (_lambda_fb90f7735ed610e185a14d6d04416b95_--operator().c)
 *     ?IsValidRange@StateFileTime@@SA_NAEBU_FILETIME@@0@Z @ 0x18011DE00 (-IsValidRange@StateFileTime@@SA_NAEBU_FILETIME@@0@Z.c)
 */

__int64 __fastcall lambda_f455da6d52b9b150c14c54fc80aa92fa_::operator()(__int64 a1)
{
  FILETIME *v1; // rbx
  FILETIME *v3; // rdi
  const char *v4; // rax
  int v5; // ebx
  __int64 v6; // rdx
  int v8; // r15d
  int v9; // eax
  int v10; // edi
  int v11; // eax
  unsigned __int64 v12; // r9
  const char *v13; // [rsp+30h] [rbp-21h]
  __int64 v14; // [rsp+38h] [rbp-19h] BYREF
  _QWORD v15[2]; // [rsp+40h] [rbp-11h] BYREF
  _QWORD v16[4]; // [rsp+50h] [rbp-1h] BYREF
  _QWORD v17[3]; // [rsp+70h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v1 = *(FILETIME **)(a1 + 8);
  v3 = *(FILETIME **)a1;
  if ( StateFileTime::IsValidRange(*(FILETIME **)a1, v1) )
  {
    v17[0] = *v3;
    v8 = 0;
    v17[1] = *v1;
    v17[2] = **(_QWORD **)(a1 + 16);
    while ( 1 )
    {
      v14 = **(_QWORD **)(a1 + 24);
      v16[0] = &v14;
      v16[1] = *(_QWORD *)a1;
      v16[2] = *(_QWORD *)(a1 + 8);
      v16[3] = *(_QWORD *)(a1 + 16);
      v9 = lambda_e1223ddafb89013a0364618988eda786_::operator()((__int64)v16);
      v10 = v9;
      if ( v9 >= 0 )
      {
        v10 = 0;
      }
      else
      {
        Logging::LogApiSetError((char *)L"RoamingTimestampFixer::FixStructuredRoamingTimestamps", v9);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6F,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
          (const char *)(unsigned int)v10);
      }
      v14 = **(_QWORD **)(a1 + 24);
      v15[0] = &v14;
      v15[1] = v17;
      v11 = lambda_fb90f7735ed610e185a14d6d04416b95_::operator()(v15);
      v5 = v11;
      if ( v11 >= 0 )
      {
        v5 = 0;
      }
      else
      {
        Logging::LogApiSetError((char *)L"RoamingTimestampFixer::FixUnstructuredRoamingTimestamps", v11);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x51,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
          (const char *)(unsigned int)v5);
      }
      if ( ++v8 >= 2 )
        break;
      if ( v10 >= 0 )
      {
        if ( v5 >= 0 )
          return 0LL;
        v12 = (unsigned int)v5;
      }
      else
      {
        v12 = (unsigned int)v10;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x8B,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
        (const char *)v12);
    }
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x8E,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
        (const char *)(unsigned int)v10,
        (unsigned __int64)"FixStructuredRoamingTimestamps",
        v13);
      return (unsigned int)v10;
    }
    if ( v5 < 0 )
    {
      v4 = "FixUnstructuredRoamingTimestamps";
      v6 = 143LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  else
  {
    v4 = "IsValidRange";
    v5 = -2147022995;
    v6 = 124LL;
LABEL_3:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v6,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
      (const char *)(unsigned int)v5,
      (unsigned __int64)v4,
      v13);
    return (unsigned int)v5;
  }
}
