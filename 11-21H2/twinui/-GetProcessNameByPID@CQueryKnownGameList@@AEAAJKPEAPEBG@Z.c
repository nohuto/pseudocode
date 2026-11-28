/*
 * XREFs of ?GetProcessNameByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x18005FEB8
 * Callers:
 *     ?GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18005FE20 (-GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z @ 0x18006012C (-GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AABA0 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??4?$ComPtr@UIQueryHelper@KnownGameList@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800B409C (--4-$ComPtr@UIQueryHelper@KnownGameList@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801198D0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1.c)
 *     ?lock@critical_section@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18011C884 (-lock@critical_section@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ @ 0x18011E4EC (--1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ.c)
 *     ??1?$unique_ptr@$$BY0A@$$CBGU?$default_delete@$$BY0A@$$CBG@std@@@std@@QEAA@XZ @ 0x180180280 (--1-$unique_ptr@$$BY0A@$$CBGU-$default_delete@$$BY0A@$$CBG@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CQueryKnownGameList::GetProcessNameByPID(
        CQueryKnownGameList *this,
        DWORD a2,
        const unsigned __int16 **a3)
{
  __int64 v7; // rbx
  int ProcessImageInfoByPID; // edi
  unsigned __int64 v9; // rax
  unsigned __int16 *v10; // rax
  const unsigned __int16 *v11; // r14
  unsigned __int16 *v12; // rbx
  unsigned __int64 v13; // rax
  unsigned __int16 *v14; // rdi
  unsigned __int16 *v15; // r14
  __int64 v16; // rdx
  unsigned int *v17; // [rsp+28h] [rbp-18h]
  unsigned int *v18; // [rsp+28h] [rbp-18h]
  _QWORD v19[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  unsigned int v21; // [rsp+80h] [rbp+40h] BYREF
  unsigned __int16 *v22; // [rsp+88h] [rbp+48h] BYREF

  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x365,
      (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
  v19[0] = 0LL;
  wil::critical_section::lock((char *)this + 760, &v21);
  Microsoft::WRL::ComPtr<KnownGameList::IQueryHelper>::operator=(v19, (char *)this + 752);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v21);
  v7 = v19[0];
  if ( !v19[0] )
  {
    v21 = 260;
    v22 = 0LL;
    v12 = (unsigned __int16 *)operator new[](0x208uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v12 )
    {
      operator delete[](0LL);
      v22 = v12;
      ProcessImageInfoByPID = Common::GetProcessImageInfoByPID(
                                a2,
                                (unsigned int)v12,
                                (unsigned __int16 *)&v21,
                                0LL,
                                0LL,
                                v17);
      if ( ProcessImageInfoByPID == -2147024774 )
      {
        v13 = 2LL * v21;
        if ( !is_mul_ok(v21, 2uLL) )
          v13 = -1LL;
        v14 = (unsigned __int16 *)operator new[](v13, (const struct std::nothrow_t *)&std::nothrow);
        v15 = v12;
        if ( v14 != v12 )
        {
          operator delete[](v12);
          LODWORD(v12) = (_DWORD)v14;
          v22 = v14;
          v15 = v14;
          if ( !v14 )
          {
            v16 = 904LL;
LABEL_24:
            ProcessImageInfoByPID = -2147024882;
            goto LABEL_25;
          }
        }
        ProcessImageInfoByPID = Common::GetProcessImageInfoByPID(
                                  a2,
                                  (unsigned int)v12,
                                  (unsigned __int16 *)&v21,
                                  0LL,
                                  0LL,
                                  v18);
        v12 = v15;
      }
      if ( ProcessImageInfoByPID >= 0 )
      {
        v22 = 0LL;
        *a3 = v12;
LABEL_22:
        std::unique_ptr<unsigned short const [0]>::~unique_ptr<unsigned short const [0]>(&v22);
        ProcessImageInfoByPID = 0;
        goto LABEL_27;
      }
      v16 = 908LL;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)(unsigned int)ProcessImageInfoByPID);
      goto LABEL_26;
    }
    v16 = 898LL;
    goto LABEL_24;
  }
  ProcessImageInfoByPID = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned int *))(*(_QWORD *)v19[0] + 24LL))(
                            v19[0],
                            a2,
                            0LL,
                            &v21);
  if ( ProcessImageInfoByPID >= 0 )
  {
    v9 = 2LL * v21;
    if ( !is_mul_ok(v21, 2uLL) )
      v9 = -1LL;
    v10 = (unsigned __int16 *)operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v10;
    v22 = v10;
    if ( !v10 )
    {
      ProcessImageInfoByPID = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x375,
        (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8007000ELL);
LABEL_26:
      std::unique_ptr<unsigned short const [0]>::~unique_ptr<unsigned short const [0]>(&v22);
      goto LABEL_27;
    }
    ProcessImageInfoByPID = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int16 *, unsigned int *))(*(_QWORD *)v7 + 24LL))(
                              v7,
                              a2,
                              v10,
                              &v21);
    if ( ProcessImageInfoByPID < 0 )
      goto LABEL_26;
    v22 = 0LL;
    *a3 = v11;
    goto LABEL_22;
  }
LABEL_27:
  _lambda_28acb87489551a820b16ad4caa530280_::~_lambda_28acb87489551a820b16ad4caa530280_((_lambda_28acb87489551a820b16ad4caa530280_ *)v19);
  return (unsigned int)ProcessImageInfoByPID;
}
