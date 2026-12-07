/*
 * XREFs of ?WriteDxgDiagnosticsEvent_CODE_POINT_ADAPTERLUID@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 * Callers:
 *     ?WriteDxgDiagnosticsEvent@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33333AEBU_tlgWrapperBinary@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@33@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@333@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@3333@Z
 *     ?IsCodePointTypeNoisy@@YAHW4_DXGK_DIAG_CODE_POINT_TYPE@@@Z
 *     _tlgKeywordOn
 */

void __fastcall WriteDxgDiagnosticsEvent_CODE_POINT_ADAPTERLUID(struct _DXGK_DIAG_HEADER *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rdx
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned __int8 v11; // r10
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned __int8 *v15; // rdx
  unsigned __int8 *v16; // rdx
  int *v17; // rax
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  int *v25; // [rsp+28h] [rbp-21h]
  int v26; // [rsp+60h] [rbp+17h] BYREF
  int v27; // [rsp+64h] [rbp+1Bh] BYREF
  __int64 v28; // [rsp+68h] [rbp+1Fh] BYREF
  struct _DXGK_DIAG_HEADER *v29; // [rsp+70h] [rbp+27h] BYREF
  __int16 v30; // [rsp+78h] [rbp+2Fh]
  int v31; // [rsp+B0h] [rbp+67h] BYREF
  int v32; // [rsp+B8h] [rbp+6Fh] BYREF
  int v33; // [rsp+C0h] [rbp+77h] BYREF
  int v34; // [rsp+C8h] [rbp+7Fh] BYREF

  if ( (unsigned int)IsCodePointTypeNoisy(*((_DWORD *)a1 + 12), a2, a3, *((unsigned int *)a1 + 12)) )
  {
    if ( (unsigned int)dword_1C013F8E0 <= 4 )
    {
      return;
    }
    if ( !tlgKeywordOn((__int64)&dword_1C013F8E0, 16LL) || !tlgKeywordOn((__int64)&dword_1C013F8E0, v4) )
    {
      goto LABEL_4;
    }
    v16 = (unsigned __int8 *)&unk_1C00A87C6;
    v30 = *((_WORD *)a1 + 2);
    v31 = *((_DWORD *)a1 + 15);
    v32 = *((_DWORD *)a1 + 14);
    v33 = *((_DWORD *)a1 + 13);
    v26 = *((_DWORD *)a1 + 10);
    v25 = &v26;
    v17 = &v27;
    v27 = 8;
    goto LABEL_25;
  }
  if ( (unsigned int)dword_1C013F8E0 <= 4 )
  {
    return;
  }
  if ( tlgKeywordOn((__int64)&dword_1C013F8E0, 0x200000000010LL) )
  {
    if ( tlgKeywordOn((__int64)&dword_1C013F8E0, v7) )
    {
      v16 = (unsigned __int8 *)&unk_1C00A876C;
      v30 = *((_WORD *)a1 + 2);
      v31 = *((_DWORD *)a1 + 15);
      v32 = *((_DWORD *)a1 + 14);
      v33 = *((_DWORD *)a1 + 13);
      v27 = *((_DWORD *)a1 + 10);
      v25 = &v27;
      v17 = &v26;
      v26 = 8;
LABEL_25:
      v29 = a1;
      v34 = v21;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary>(
        v19,
        v16,
        v20,
        v21,
        (__int64)v17,
        (__int64)v25,
        (__int64)&v34,
        (__int64)&v33,
        (__int64)&v32,
        (__int64)&v31,
        (__int64 *)&v29);
    }
  }
LABEL_4:
  if ( (unsigned int)dword_1C013F8E0 > 4 && tlgKeywordOn((__int64)&dword_1C013F8E0, 0x400000000010LL) )
  {
    v6 = *((_DWORD *)a1 + 12);
    switch ( v6 )
    {
      case 'D':
        if ( *((int *)a1 + 13) < 0 != ((*((_DWORD *)a1 + 13) & 0x40000000) != 0)
          && tlgKeywordOn((__int64)&dword_1C013F8E0, v5) )
        {
          v32 = (unsigned __int8)v10;
          v33 = v11;
          v34 = *((_DWORD *)a1 + 15);
          v27 = *((_DWORD *)a1 + 14);
          LOBYTE(v31) = *((_BYTE *)a1 + 52);
          v29 = (struct _DXGK_DIAG_HEADER *)*((_QWORD *)a1 + 8);
          v26 = *((_DWORD *)a1 + 10);
          LODWORD(v28) = 8;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v8,
            byte_1C00A858A,
            v9,
            v10,
            (__int64)&v28,
            (__int64)&v26,
            (__int64)&v29,
            (__int64)&v31,
            (__int64)&v27,
            (__int64)&v34,
            (__int64)&v33,
            (__int64)&v32);
        }
        break;
      case 'X':
        if ( tlgKeywordOn((__int64)&dword_1C013F8E0, v5) )
        {
          v15 = (unsigned __int8 *)&unk_1C00A8709;
LABEL_20:
          v31 = *((_DWORD *)a1 + 15);
          v32 = *((_DWORD *)a1 + 14);
          v33 = *((_DWORD *)a1 + 13);
          v28 = *((_QWORD *)a1 + 8);
          v34 = *((_DWORD *)a1 + 10);
          v27 = 8;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v12,
            v15,
            v13,
            v14,
            (__int64)&v27,
            (__int64)&v34,
            (__int64)&v28,
            (__int64)&v33,
            (__int64)&v32,
            (__int64)&v31);
        }
        break;
      case '`':
        if ( tlgKeywordOn((__int64)&dword_1C013F8E0, v5) )
        {
          v15 = (unsigned __int8 *)&unk_1C00A8699;
          goto LABEL_20;
        }
        break;
      case 'b':
        if ( *((int *)a1 + 14) < 0 && tlgKeywordOn((__int64)&dword_1C013F8E0, v5) )
        {
          v32 = *((_DWORD *)a1 + 13);
          v28 = *((_QWORD *)a1 + 8);
          v33 = *((_DWORD *)a1 + 10);
          v31 = v24;
          v34 = 8;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v22,
            byte_1C00A861B,
            v23,
            v24,
            (__int64)&v34,
            (__int64)&v33,
            (__int64)&v28,
            (__int64)&v32,
            (__int64)&v31);
        }
        break;
      default:
        if ( v6 == 104 && tlgKeywordOn((__int64)&dword_1C013F8E0, v5) )
        {
          v15 = (unsigned __int8 *)&unk_1C00A8529;
          goto LABEL_20;
        }
        break;
    }
  }
}
