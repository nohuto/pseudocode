/*
 * XREFs of ?Register@BamoDataProviderRegistrarPrincipalImpl@BamoImpl@@QEAAJI@Z
 * Callers:
 *     ?Thunk_Register_5@?$IDataProviderRegistrarPrincipal_Receive@VBamoDataProviderRegistrarPrincipalImpl@BamoImpl@@@@SAJPEAXPEAPEAX@Z
 * Callees:
 *     ??0?$CalloutWrapper@VCalloutWrapperObject@BamoImpl@Microsoft@@@BamoImpl@Microsoft@@QEAA@PEAVBaseBamoConnectionImpl@12@PEAVCalloutWrapperObject@12@@Z
 *     ??1?$CalloutWrapper@VCalloutWrapperObject@BamoImpl@Microsoft@@@BamoImpl@Microsoft@@QEAA@XZ
 *     ?AckReference@BamoProxyImpl@BamoImpl@Microsoft@@QEAAXXZ
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TrackError@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAJJI@Z
 *     ?TryGetProxy@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAPEAVBamoProxyImpl@23@II@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall BamoImpl::BamoDataProviderRegistrarPrincipalImpl::Register(
        BamoImpl::BamoDataProviderRegistrarPrincipalImpl *this,
        unsigned int a2)
{
  _QWORD *v2; // rbx
  int v3; // edi
  int v6; // ecx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  __int64 v11; // r14
  char *v12; // r12
  __int64 v13; // r13
  Microsoft::BamoImpl::BamoProxyImpl *v14; // rbx
  __int64 v15; // rax
  Microsoft::BamoImpl::BaseBamoConnectionImpl *v16; // rbp
  struct Microsoft::BamoImpl::BamoProxyImpl *Proxy; // rax
  int v18; // eax
  __int64 v19; // r8
  const char *v20; // r9
  __int64 v21; // rdx
  int v23; // eax
  unsigned int v24; // ebx
  int v25[8]; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = (_QWORD *)*((_QWORD *)this + 4);
  v3 = 0;
  if ( v2 )
  {
    v6 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 32LL) + 32LL);
    do
    {
      if ( *(_DWORD *)(v2[4] + 36LL) == v6 )
      {
        break;
      }
      v2 = (_QWORD *)v2[5];
    }
    while ( v2 );
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD *))(*v2 + 32LL))(v2);
  v11 = v2[4];
  v12 = 0LL;
  v13 = v7;
  v14 = 0LL;
  v15 = *(_QWORD *)(v11 + 24);
  v16 = *(Microsoft::BamoImpl::BaseBamoConnectionImpl **)(v15 + 32);
  if ( !a2 )
  {
    goto LABEL_7;
  }
  Proxy = Microsoft::BamoImpl::BaseBamoConnectionImpl::TryGetProxy(
            *(Microsoft::BamoImpl::BaseBamoConnectionImpl **)(v15 + 32),
            *(unsigned int *)(v11 + 36),
            a2);
  v14 = Proxy;
  if ( Proxy )
  {
    v12 = (char *)Proxy - 16;
LABEL_7:
    if ( *((int *)this + 2) > 0 )
    {
      Microsoft::BamoImpl::CalloutWrapper<Microsoft::BamoImpl::CalloutWrapperObject>::CalloutWrapper<Microsoft::BamoImpl::CalloutWrapperObject>(
        (__int64)v25,
        v16,
        v9,
        v10);
      v18 = (*(__int64 (__fastcall **)(char *, __int64, char *))(*((_QWORD *)this - 2) + 80LL))(
              (char *)this - 16,
              v13,
              v12);
      v21 = 2276591628LL;
      v3 = v18;
      if ( v18 == -2018375668 )
      {
        Microsoft::BamoImpl::BaseBamoConnectionImpl::TrackError(
          (struct Microsoft::BamoImpl::ConnectionIndirector **)v16,
          0x87B2080C,
          0);
      }
      else if ( v18 < 0 )
      {
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          11567LL,
          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\dataprovider\\objfre\\amd64\\dataprovider.bamo.h",
          (const char *)(unsigned int)v18,
          v25[0]);
      }
      Microsoft::BamoImpl::CalloutWrapper<Microsoft::BamoImpl::CalloutWrapperObject>::~CalloutWrapper<Microsoft::BamoImpl::CalloutWrapperObject>(
        (__int64)v25,
        v21,
        v19,
        v20);
    }
    if ( v14 )
    {
      Microsoft::BamoImpl::BamoProxyImpl::AckReference(v14, v8, v9);
    }
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        11582LL,
        (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\dataprovider\\objfre\\amd64\\dataprovider.bamo.h",
        (const char *)(unsigned int)v3);
    }
    return (unsigned int)v3;
  }
  v23 = Microsoft::BamoImpl::BaseBamoConnectionImpl::TrackError(
          *(struct Microsoft::BamoImpl::ConnectionIndirector ***)(*(_QWORD *)(v11 + 24) + 32LL),
          0x87B2080C,
          0);
  v24 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      11547LL,
      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\dataprovider\\objfre\\amd64\\dataprovider.bamo.h",
      (const char *)(unsigned int)v23);
  }
  return v24;
}
