/*
 * XREFs of ?ShutdownWatchDogThread@CPenProcess@@MEAAXXZ @ 0x180033720
 * Callers:
 *     ??1CPenProcess@@UEAA@XZ @ 0x180031A8C (--1CPenProcess@@UEAA@XZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800013F0 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     _tlgKeywordOn @ 0x18000EEB0 (_tlgKeywordOn.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x180010890 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 */

void __fastcall CPenProcess::ShutdownWatchDogThread(CPenProcess *this)
{
  __int64 v2; // rcx
  const BYTE *v3; // r8
  __int64 v4; // r9
  void *v5; // rcx
  int v6; // [rsp+40h] [rbp+8h] BYREF
  const BYTE *v7; // [rsp+48h] [rbp+10h] BYREF

  if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
  {
    v6 = *((_DWORD *)this + 275);
    v7 = v3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
      v2,
      byte_180044D07,
      (__int64)v3,
      v4,
      &v7,
      (__int64)&v6);
  }
  if ( *((_QWORD *)this + 139) )
  {
    v5 = (void *)*((_QWORD *)this + 140);
    if ( v5 )
    {
      SetEvent(v5);
      WaitForSingleObject(*((HANDLE *)this + 139), 0xFFFFFFFF);
    }
  }
  SH<void *,SH_HANDLE>::Reset((void **)this + 139);
  SH<void *,SH_HANDLE>::Reset((void **)this + 140);
}
