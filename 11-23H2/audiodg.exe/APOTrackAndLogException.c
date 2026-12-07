/*
 * XREFs of ?APOTrackAndLogException@@YAXPEBU_tlgProvider_t@@PEBGW4APO_TYPE@@U_GUID@@PEBDJ@Z
 * Callers:
 *     ?CollectExceptionData@@YAKPEAU_EXCEPTION_POINTERS@@JPEBGW4APO_TYPE@@U_GUID@@PEBD@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?TrackSystemEffectBehavior@@YAJPEBGW4APO_TYPE@@J_NAEBU_GUID@@M@Z
 */

int __fastcall APOTrackAndLogException(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6)
{
  int v8; // edi
  __int64 v9; // rax
  const char *v10; // rdx
  __int64 v12; // [rsp+50h] [rbp-58h] BYREF
  __int64 v13; // [rsp+58h] [rbp-50h] BYREF
  __int64 v14; // [rsp+60h] [rbp-48h] BYREF
  __int64 v15; // [rsp+68h] [rbp-40h] BYREF
  __int64 v16; // [rsp+70h] [rbp-38h] BYREF

  v8 = a3;
  if ( *(_DWORD *)a1 > 2u && (*(_QWORD *)(a1 + 16) & 0x400000000000LL) != 0 )
  {
    v9 = *(_QWORD *)(a1 + 24) & 0x400000000000LL;
    if ( v9 == *(_QWORD *)(a1 + 24) )
    {
      v13 = a5;
      LODWORD(v12) = a6;
      v14 = a2;
      v15 = a4;
      if ( (int)a3 < 0 || (unsigned __int64)(int)a3 >= 4 )
      {
        v10 = "Unknown";
      }
      else
      {
        v10 = off_1400AC7C8[(int)a3];
      }
      v16 = (__int64)v10;
      LODWORD(v9) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
                      a1,
                      (unsigned __int8 *)dword_1400B4CD9,
                      a3,
                      a4,
                      (const unsigned __int16 **)&v16,
                      &v15,
                      (void **)&v14,
                      (const unsigned __int16 **)&v13,
                      (__int64)&v12);
    }
  }
  if ( a2 )
  {
    LODWORD(v9) = TrackSystemEffectBehavior(a2, v8, a6, 1u, a4, 1.0);
  }
  return v9;
}
