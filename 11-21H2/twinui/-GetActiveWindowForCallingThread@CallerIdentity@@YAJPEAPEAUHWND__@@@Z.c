/*
 * XREFs of ?GetActiveWindowForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x18040E970
 * Callers:
 *     ?s_GetCallerOwnerWindow@AsyncWindowOperation@Internal@Windows@@CAJ_NPEAPEAUHWND__@@@Z @ 0x1803D84A8 (-s_GetCallerOwnerWindow@AsyncWindowOperation@Internal@Windows@@CAJ_NPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetCoreApplicationForCallingProcess@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18040EB28 (-GetCoreApplicationForCallingProcess@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CallerIdentity::GetActiveWindowForCallingThread(CallerIdentity *this, HWND *a2)
{
  CallerIdentity *v3; // rcx
  void **v4; // r8
  int CoreApplicationForCallingProcess; // eax
  unsigned int v6; // ebx
  __int64 v7; // r9
  __int64 v8; // rdx
  HRESULT CallerTID; // eax
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, _QWORD, _QWORD); // rdi
  int v12; // eax
  __int64 (__fastcall ***v13)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v14)(_QWORD, GUID *, __int64 *); // rdi
  int v15; // eax
  __int64 v16; // r9
  __int64 v17; // rdx
  int v18; // eax
  struct _GUID v20; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+20h]
  DWORD dwTID; // [rsp+60h] [rbp+28h] BYREF
  unsigned int v23; // [rsp+68h] [rbp+30h] BYREF
  __int64 v24; // [rsp+70h] [rbp+38h] BYREF
  __int64 (__fastcall ***v25)(_QWORD, GUID *, __int64 *); // [rsp+78h] [rbp+40h] BYREF

  *(_QWORD *)this = 0LL;
  *(_QWORD *)&v20.Data1 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
  CoreApplicationForCallingProcess = CallerIdentity::GetCoreApplicationForCallingProcess(v3, &v20, v4);
  v6 = CoreApplicationForCallingProcess;
  if ( CoreApplicationForCallingProcess < 0 )
  {
    v7 = (unsigned int)CoreApplicationForCallingProcess;
    v8 = 116LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"onecore\\shell\\lib\\calleridentity\\callerwindow_twinapi.cpp",
      (const char *)v7);
    goto LABEL_20;
  }
  CallerTID = CoGetCallerTID(&dwTID);
  v6 = CallerTID;
  if ( CallerTID < 0 )
  {
    v7 = (unsigned int)CallerTID;
    v8 = 119LL;
    goto LABEL_19;
  }
  if ( dwTID - 1 > 0xFFFFFFFD )
  {
    v6 = -2147023728;
    v8 = 124LL;
    v7 = 2147943568LL;
    goto LABEL_19;
  }
  v10 = *(_QWORD *)&v20.Data1;
  v25 = 0LL;
  v11 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(**(_QWORD **)&v20.Data1 + 72LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
  v12 = v11(v10, dwTID, &v25);
  v6 = v12;
  if ( v12 >= 0 )
  {
    v13 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v25;
    v24 = 0LL;
    v14 = **v25;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
    v15 = v14(v13, &GUID_8b09dcbb_1381_4067_8751_faebf8a056f1, &v24);
    v6 = v15;
    if ( v15 >= 0 )
    {
      v18 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v24 + 64LL))(v24, &v23);
      v6 = v18;
      if ( v18 >= 0 )
      {
        if ( v23 )
        {
          *(_QWORD *)this = v23;
          v6 = 0;
          goto LABEL_16;
        }
        v6 = -2147023728;
        v17 = 139LL;
        v16 = 2147943568LL;
      }
      else
      {
        v16 = (unsigned int)v18;
        v17 = 134LL;
      }
    }
    else
    {
      v16 = (unsigned int)v15;
      v17 = 131LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (int)"onecore\\shell\\lib\\calleridentity\\callerwindow_twinapi.cpp",
      (const char *)v16);
LABEL_16:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x80,
    (int)"onecore\\shell\\lib\\calleridentity\\callerwindow_twinapi.cpp",
    (const char *)(unsigned int)v12);
LABEL_17:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
LABEL_20:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
  return v6;
}
