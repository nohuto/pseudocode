/*
 * XREFs of ?CreateWatchDogThread@CPenProcess@@AEAAXXZ @ 0x180004AAC
 * Callers:
 *     ?Start@CPenProcess@@QEAAHXZ @ 0x180021DE0 (-Start@CPenProcess@@QEAAHXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x180001058 (--$Write@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x18000118C (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ?SafeCloseHandle@@YAXPEAPEAX@Z @ 0x1800038A0 (-SafeCloseHandle@@YAXPEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180013730 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_s @ 0x1800203D4 (WPP_SF_s.c)
 *     _tlgKeywordOn @ 0x180020A88 (_tlgKeywordOn.c)
 */

void __fastcall CPenProcess::CreateWatchDogThread(CPenProcess *this)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  void *v5; // rcx
  HANDLE EventW; // rax
  HANDLE Thread; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  const char *v11; // [rsp+40h] [rbp+8h] BYREF

  if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
  {
    v11 = (char *)this + 558;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
      v2,
      (int)&unk_180036805,
      v3,
      v4,
      (const WCHAR **)&v11);
  }
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)this + 16LL))(*(_QWORD *)this) )
  {
    v5 = (void *)*((_QWORD *)this + 141);
    if ( !v5 || WaitForSingleObject(v5, 0) != 258 )
    {
      SafeCloseHandle((void **)this + 141);
      SafeCloseHandle((void **)this + 142);
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      *((_QWORD *)this + 142) = EventW;
      if ( EventW )
      {
        Thread = CreateThread(0LL, 0LL, CPenProcess::StaticWatchDogThreadProc, this, 0, 0LL);
        *((_QWORD *)this + 141) = Thread;
        if ( !Thread )
        {
          if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
            WPP_SF_s(
              *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
              38LL,
              ATL::Sids::SecurityNTAuthority.SubAuthority,
              "PENSERVICE_CPenProcess::CreateWatchDogThread");
          if ( (unsigned int)dword_18003E180 > 5 )
          {
            if ( (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
            {
              v11 = "Thread creation failed.";
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
                v8,
                (int)&unk_180036683,
                v9,
                v10,
                (const unsigned __int16 **)&v11);
            }
          }
          SafeCloseHandle((void **)this + 142);
        }
      }
    }
  }
}
