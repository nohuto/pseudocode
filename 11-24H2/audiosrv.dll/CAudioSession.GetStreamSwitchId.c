/*
 * XREFs of ?GetStreamSwitchId@CAudioSession@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?EscapeIdentifierString@CAudioIdentifier@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 *     ?Format@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAXPEBGZZ
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z
 *     ?ToStreamSwitchString@CAudioSessionInstanceId@@QEBAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 *     WPP_SF_S
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CAudioSession::GetStreamSwitchId(const wchar_t **this, unsigned __int16 **a2)
{
  void **v2; // rsi
  unsigned __int16 *v4; // rbx
  int v5; // edi
  unsigned int v6; // eax
  size_t v7; // rdi
  char *v8; // rax
  char *v10; // [rsp+30h] [rbp-48h] BYREF
  char *v11; // [rsp+38h] [rbp-40h] BYREF
  char *v12; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int16 *v13; // [rsp+48h] [rbp-30h] BYREF
  ATL::CAtlException *v14; // [rsp+50h] [rbp-28h] BYREF
  char *v16; // [rsp+98h] [rbp+20h] BYREF

  v2 = (void **)a2;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xCu,
      (__int64)&WPP_77ed232e5d3d3266d057ab41ee24ef41_Traceguids,
      this[90]);
  }
  v12 = (char *)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
  v11 = (char *)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
  v10 = (char *)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
  v16 = (char *)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
  v4 = (unsigned __int16 *)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
  v13 = v4;
  v5 = CAudioSessionInstanceId::ToStreamSwitchString((__int64)(this + 81), (const void **)&v12);
  if ( v5 < 0 )
  {
    goto LABEL_14;
  }
  try
  {
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Format(
      (const void **)&v11,
      L"%d");
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Format(
      (const void **)&v10,
      L"%d",
      *((unsigned int *)this + 58));
    v6 = (*((__int64 (__fastcall **)(char *))this[4] + 3))((char *)this + 32);
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Format(
      (const void **)&v16,
      L"%d",
      v6);
    CAudioIdentifier::EscapeIdentifierString((const void **)&v12);
    CAudioIdentifier::EscapeIdentifierString((const void **)&v11);
    CAudioIdentifier::EscapeIdentifierString((const void **)&v10);
    CAudioIdentifier::EscapeIdentifierString((const void **)&v16);
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Format(
      (const void **)&v13,
      L"%s|%s|%s|%s",
      v12,
      v11,
      v10,
      v16);
  }
  catch ( ATL::CAtlException *v14 )
  {
    v5 = *(_DWORD *)v14;
    if ( *(int *)v14 < 0 )
    {
      v4 = v13;
      goto LABEL_14;
    }
    v2 = (void **)a2;
  }
  v4 = v13;
  v7 = 2LL * (*((_DWORD *)v13 - 4) + 1);
  v8 = (char *)MIDL_user_allocate(v7);
  *v2 = v8;
  if ( !v8 )
  {
    v5 = -2147024882;
LABEL_14:
    AudSrvTraceLoggingErrorHelper("CAudioSession::GetStreamSwitchId", 761, v5);
    goto LABEL_15;
  }
  v5 = StringCbCopyW(v8, v7, (char *)v4);
  if ( v5 < 0 )
  {
    operator delete(*v2);
    *v2 = 0LL;
    goto LABEL_14;
  }
LABEL_15:
  ATL::CStringData::Release((ATL::CStringData *)(v4 - 12));
  ATL::CStringData::Release((ATL::CStringData *)(v16 - 24));
  ATL::CStringData::Release((ATL::CStringData *)(v10 - 24));
  ATL::CStringData::Release((ATL::CStringData *)(v11 - 24));
  ATL::CStringData::Release((ATL::CStringData *)(v12 - 24));
  return (unsigned int)v5;
}
