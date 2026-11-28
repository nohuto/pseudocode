/*
 * XREFs of ?Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z @ 0x180015040
 * Callers:
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180013A90 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 * Callees:
 *     ?Path@CPenProcessInfo@@QEBAPEBGXZ @ 0x180010390 (-Path@CPenProcessInfo@@QEBAPEBGXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180015CA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ @ 0x18002BA68 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@detail_ea_18002BA68.c)
 *     WPP_SF_s @ 0x180030C58 (WPP_SF_s.c)
 *     WPP_SF_slSS @ 0x180034264 (WPP_SF_slSS.c)
 *     __security_check_cookie @ 0x180037370 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180039010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPenProcess::Init(CPenProcess *this, const struct CPenProcessInfo *a2, struct CPenSession *a3)
{
  char *v5; // rdi
  __int64 v6; // rax
  int v7; // edx
  int v8; // r8d
  int v9; // r9d
  const unsigned __int16 *v10; // r14
  int v11; // r12d
  __int64 v12; // rax
  bool v13; // zf
  __int64 v14; // rax
  HANDLE v15; // rax
  HANDLE v16; // rax
  volatile signed __int32 *v17; // rcx
  int v19; // [rsp+44h] [rbp-55h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-51h] BYREF
  _SECURITY_ATTRIBUTES EventAttributes; // [rsp+58h] [rbp-41h] BYREF
  void *UserData; // [rsp+70h] [rbp-29h] BYREF
  int v23; // [rsp+78h] [rbp-21h]
  int v24; // [rsp+7Ch] [rbp-1Dh]
  void *v25; // [rsp+80h] [rbp-19h]
  int v26; // [rsp+88h] [rbp-11h]
  int v27; // [rsp+8Ch] [rbp-Dh]
  int *v28; // [rsp+90h] [rbp-9h]
  __int64 v29; // [rsp+98h] [rbp-1h]
  const unsigned __int16 *v30; // [rsp+A0h] [rbp+7h]
  int v31; // [rsp+A8h] [rbp+Fh]
  int v32; // [rsp+ACh] [rbp+13h]
  char *v33; // [rsp+B0h] [rbp+17h]
  int v34; // [rsp+B8h] [rbp+1Fh]
  int v35; // [rsp+BCh] [rbp+23h]

  *((_QWORD *)this + 2) = a2;
  if ( !a2 )
    return 0LL;
  if ( !a3 )
    return 0LL;
  v5 = CPenProcessInfo::Path(a2);
  if ( !v5 )
    return 0LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 64LL))(*((_QWORD *)this + 2));
  v10 = (const unsigned __int16 *)v6;
  if ( !v6 )
    return 0LL;
  v11 = *((_DWORD *)a3 + 3);
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_slSS(*(_QWORD *)&WPP_GLOBAL_Control[1].Data1, v7, v8, v9, v11, v6, (__int64)v5);
  if ( (unsigned int)dword_18004B1C8 > 5
    && (qword_18004B1D8 & 0x4000000) != 0
    && (qword_18004B1E0 & 0x4000000) == qword_18004B1E0 )
  {
    v19 = v11;
    v12 = -1LL;
    do
      v13 = *(_WORD *)&v5[2 * v12++ + 2] == 0;
    while ( !v13 );
    v33 = v5;
    v34 = 2 * v12 + 2;
    v14 = -1LL;
    v35 = 0;
    do
      v13 = v10[++v14] == 0;
    while ( !v13 );
    v32 = 0;
    v31 = 2 * v14 + 2;
    v30 = v10;
    v28 = &v19;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = off_18004B1D0;
    v29 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0x4000000LL;
    v23 = *(unsigned __int16 *)off_18004B1D0;
    v25 = &unk_180044C41;
    v24 = 2;
    v26 = 68;
    v27 = 1;
    EtwEventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  *(_OWORD *)&EventAttributes.nLength = 0LL;
  *(&EventAttributes.bInheritHandle + 1) = 0;
  EventAttributes.nLength = 24;
  EventAttributes.bInheritHandle = 1;
  v15 = CreateEventW(&EventAttributes, 0, 0, 0LL);
  *((_QWORD *)this + 143) = v15;
  if ( !v15 )
    return 0LL;
  v16 = CreateEventW(&EventAttributes, 0, 0, 0LL);
  *((_QWORD *)this + 144) = v16;
  if ( !v16 )
    return 0LL;
  *((_DWORD *)this + 12) = v11;
  if ( (unsigned int)StringCchCopyW((unsigned __int16 *)this + 26, 0x104uLL, (const unsigned __int16 *)v5)
    || (unsigned int)StringCchCopyW((unsigned __int16 *)this + 287, 0x104uLL, v10) )
  {
    return 0LL;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
  {
    v17 = (volatile signed __int32 *)*((_QWORD *)this + 1);
    *((_QWORD *)this + 1) = a3;
    _InterlockedIncrement((volatile signed __int32 *)a3 + 2);
    if ( v17 )
    {
      if ( _InterlockedExchangeAdd(v17 + 2, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v17 + 16LL))(v17, 1LL);
    }
  }
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      11LL,
      &WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
      "PENSERVICE_CPenProcess::Init");
  return 1LL;
}
