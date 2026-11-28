/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x18000118C
 * Callers:
 *     ?CreateWatchDogThread@CPenProcess@@AEAAXXZ @ 0x180004AAC (-CreateWatchDogThread@CPenProcess@@AEAAXXZ.c)
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180006340 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x180009920 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 *     ?Init@CServiceModule@@QEAAHPEAUHINSTANCE__@@KPEAPEAG@Z @ 0x18001A438 (-Init@CServiceModule@@QEAAHPEAUHINSTANCE__@@KPEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180010580 (__security_check_cookie.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x180020AB4 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        const WCHAR **a5)
{
  const WCHAR *v6; // rcx
  __int64 v7; // rax
  int v8; // edx
  _BYTE v10[32]; // [rsp+30h] [rbp-48h] BYREF
  const WCHAR *v11; // [rsp+50h] [rbp-28h]
  int v12; // [rsp+58h] [rbp-20h]
  int v13; // [rsp+5Ch] [rbp-1Ch]

  v6 = *a5;
  if ( *a5 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( v6[v7] );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v6 = &Class;
    v8 = 2;
  }
  v11 = v6;
  v12 = v8;
  v13 = 0;
  return tlgWriteTransfer_EtwEventWriteTransfer((int)&dword_18003E180, a2, 0, 0, 3u, (PEVENT_DATA_DESCRIPTOR)v10);
}
