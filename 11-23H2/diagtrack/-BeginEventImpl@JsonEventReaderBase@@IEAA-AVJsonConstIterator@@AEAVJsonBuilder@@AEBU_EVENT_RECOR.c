/*
 * XREFs of ?BeginEventImpl@JsonEventReaderBase@@IEAA?AVJsonConstIterator@@AEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@2IIPEBX@Z @ 0x1800A4B6C
 * Callers:
 *     ?EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@IAEBUCEventInformation@TdhTools@Performance@@@Z @ 0x1800A494C (-EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@IA.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall JsonEventReaderBase::BeginEventImpl(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        int a8,
        __int64 a9)
{
  unsigned int v9; // r10d
  int v14; // r10d
  unsigned __int8 v15; // r9
  unsigned __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // rax
  int v20; // ecx
  __int64 v21; // rax
  unsigned __int128 v22; // rax
  __int64 v23; // [rsp+20h] [rbp-38h]
  _QWORD v24[3]; // [rsp+40h] [rbp-18h] BYREF

  v9 = *(unsigned __int16 *)(a4 + 4);
  if ( (v9 & 0x20) != 0 )
    LOBYTE(v14) = 4;
  else
    v14 = (v9 >> 3) & 8;
  v15 = *((_BYTE *)a1 + 32);
  v16 = *(_QWORD *)(a4 + 16);
  if ( v15 )
  {
    v22 = v16 * (unsigned __int128)(unsigned __int64)a1[3];
    if ( v15 < 0x40u )
      v16 = ((unsigned __int64)v22 >> v15) | (*((_QWORD *)&v22 + 1) << (64 - v15));
    else
      v16 = *((_QWORD *)&v22 + 1) >> (v15 - 64);
  }
  v17 = a1[2];
  *((_DWORD *)a1 + 9) = 0;
  *((_DWORD *)a1 + 14) = 0;
  *((_DWORD *)a1 + 15) = a8;
  a1[8] = a9;
  v18 = *a1;
  *((_BYTE *)a1 + 34) = v14;
  a1[5] = a3;
  a1[6] = v16 + v17;
  (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64, __int64, int))(v18 + 16))(a1, a2, a4, a5, a6, a7);
  if ( !*((_DWORD *)a1 + 14) && !*((_BYTE *)a1 + 34) )
  {
    *((_DWORD *)a1 + 14) = 50;
    v20 = *(unsigned __int16 *)(a4 + 4);
    v24[0] = L"event";
    v21 = *a1;
    v24[1] = 5LL;
    LODWORD(v23) = v20;
    (*(void (**)(__int64 *, __int64, _QWORD *, const wchar_t *, ...))(v21 + 8))(
      a1,
      a2,
      v24,
      L"[ERROR:EventHeader.Flags=%x]",
      v23);
  }
  return a2;
}
