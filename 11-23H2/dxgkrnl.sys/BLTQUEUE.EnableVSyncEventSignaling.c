/*
 * XREFs of ?EnableVSyncEventSignaling@BLTQUEUE@@QEAAXXZ
 * Callers:
 *     ?ControlVSyncAdapter@ADAPTER_DISPLAY@@QEAAJI@Z
 *     ?WaitForVSync@REMOTE_VSYNC@@QEAAJXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBX1IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YAJ011I2@ZPEBX@@SAJPEBU_tlgProvider_t@@PEBX1AEBU?$_tlgWrapperByVal@$07@@2AEBU?$_tlgWrapSz@D@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     _tlgKeywordOn
 */

void __fastcall BLTQUEUE::EnableVSyncEventSignaling(BLTQUEUE *this)
{
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  const CHAR *v8; // r9
  __int64 v9; // r10
  __int64 v10; // rax
  const CHAR *v11; // [rsp+40h] [rbp+8h] BYREF
  __int64 v12; // [rsp+48h] [rbp+10h] BYREF
  __int64 v13; // [rsp+50h] [rbp+18h] BYREF

  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  *((_BYTE *)this + 571) = 1;
  *((LARGE_INTEGER *)this + 105) = PerformanceCounter;
  KeSetEvent((PRKEVENT)((char *)this + 520), 0, 0);
  if ( *((_DWORD *)this + 34) == 3 )
  {
    Current = DXGPROCESS::GetCurrent(v4, v3);
    if ( Current )
    {
      if ( !*((_BYTE *)Current + 601) )
      {
        *((_BYTE *)Current + 601) = 1;
        if ( (unsigned int)dword_1C013F8A8 > 5 )
        {
          if ( tlgKeywordOn((__int64)&dword_1C013F8A8, 0x400000080000LL) )
          {
            v10 = *(_QWORD *)(v9 + 64);
            if ( v10 )
            {
              v8 = *(const CHAR **)(v10 + 96);
            }
            v11 = v8;
            v12 = 33556480LL;
            v13 = 1LL;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<char>>(
              v6,
              byte_1C00AAFF7,
              v7,
              (__int64)&v13,
              (__int64)&v12,
              &v11);
          }
        }
      }
    }
  }
}
