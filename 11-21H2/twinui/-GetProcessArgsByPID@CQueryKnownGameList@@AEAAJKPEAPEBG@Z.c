/*
 * XREFs of ?GetProcessArgsByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x180184F94
 * Callers:
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18005DD70 (-GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AABA0 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??4?$ComPtr@UIQueryHelper@KnownGameList@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800B409C (--4-$ComPtr@UIQueryHelper@KnownGameList@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801198D0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1.c)
 *     ?lock@critical_section@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18011C884 (-lock@critical_section@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ @ 0x18011E4EC (--1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ.c)
 *     ??1?$unique_ptr@$$BY0A@$$CBGU?$default_delete@$$BY0A@$$CBG@std@@@std@@QEAA@XZ @ 0x180180280 (--1-$unique_ptr@$$BY0A@$$CBGU-$default_delete@$$BY0A@$$CBG@std@@@std@@QEAA@XZ.c)
 *     ?GetProcessArgsByPID@Common@@YAJKPEAGPEAK@Z @ 0x1801851A8 (-GetProcessArgsByPID@Common@@YAJKPEAGPEAK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CQueryKnownGameList::GetProcessArgsByPID(
        _RTL_CRITICAL_SECTION *this,
        DWORD a2,
        const unsigned __int16 **a3)
{
  __int64 v7; // rbx
  int v8; // edi
  size_t v9; // rax
  unsigned __int16 *v10; // rax
  const unsigned __int16 *v11; // r14
  unsigned __int16 *v12; // rbx
  unsigned int *v13; // r9
  int ProcessArgsByPID; // eax
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  _RTL_CRITICAL_SECTION *v19; // [rsp+80h] [rbp+40h] BYREF
  unsigned __int16 *v20; // [rsp+88h] [rbp+48h] BYREF

  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x396,
      (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
  v17[0] = 0LL;
  wil::critical_section::lock(this + 19, &v19);
  Microsoft::WRL::ComPtr<KnownGameList::IQueryHelper>::operator=(v17, (__int64 *)&this[18].SpinCount);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v19);
  v7 = v17[0];
  if ( !v17[0] )
  {
    LODWORD(v19) = 4096;
    v20 = 0LL;
    v12 = (unsigned __int16 *)operator new[](0x2000uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v12 )
    {
      operator delete[](0LL);
      v20 = v12;
      ProcessArgsByPID = Common::GetProcessArgsByPID(a2, v12, (unsigned __int16 *)&v19, v13);
      v8 = ProcessArgsByPID;
      if ( ProcessArgsByPID >= 0 )
      {
        v20 = 0LL;
        *a3 = v12;
LABEL_15:
        std::unique_ptr<unsigned short const [0]>::~unique_ptr<unsigned short const [0]>((void **)&v20);
        v8 = 0;
        goto LABEL_19;
      }
      v15 = (unsigned int)ProcessArgsByPID;
      v16 = 949LL;
    }
    else
    {
      v8 = -2147024882;
      v15 = 2147942414LL;
      v16 = 946LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)v15);
    goto LABEL_18;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _RTL_CRITICAL_SECTION **))(*(_QWORD *)v17[0] + 32LL))(
         v17[0],
         a2,
         0LL,
         &v19);
  if ( v8 >= 0 )
  {
    v9 = 2LL * (unsigned int)v19;
    if ( !is_mul_ok((unsigned int)v19, 2uLL) )
      v9 = -1LL;
    v10 = (unsigned __int16 *)operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v10;
    v20 = v10;
    if ( !v10 )
    {
      v8 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3A6,
        (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8007000ELL);
LABEL_18:
      std::unique_ptr<unsigned short const [0]>::~unique_ptr<unsigned short const [0]>((void **)&v20);
      goto LABEL_19;
    }
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int16 *, _RTL_CRITICAL_SECTION **))(*(_QWORD *)v7 + 32LL))(
           v7,
           a2,
           v10,
           &v19);
    if ( v8 < 0 )
      goto LABEL_18;
    v20 = 0LL;
    *a3 = v11;
    goto LABEL_15;
  }
LABEL_19:
  _lambda_28acb87489551a820b16ad4caa530280_::~_lambda_28acb87489551a820b16ad4caa530280_((_lambda_28acb87489551a820b16ad4caa530280_ *)v17);
  return (unsigned int)v8;
}
