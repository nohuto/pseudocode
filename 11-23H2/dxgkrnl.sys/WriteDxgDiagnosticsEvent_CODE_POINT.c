/*
 * XREFs of ?WriteDxgDiagnosticsEvent_CODE_POINT@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 * Callers:
 *     ?WriteDxgDiagnosticsEvent@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33333AEBU_tlgWrapperBinary@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3333AEBU_tlgWrapperBinary@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsCodePointTypeNoisy@@YAHW4_DXGK_DIAG_CODE_POINT_TYPE@@@Z
 *     _tlgKeywordOn
 */

void __fastcall WriteDxgDiagnosticsEvent_CODE_POINT(struct _DXGK_DIAG_HEADER *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  int v4; // eax
  __int64 v5; // rdx
  unsigned __int8 *v6; // rdx
  int *v7; // rax
  __int64 v8; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned __int8 *v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  int *v20; // [rsp+28h] [rbp-21h]
  int v21; // [rsp+60h] [rbp+17h] BYREF
  int v22; // [rsp+64h] [rbp+1Bh] BYREF
  struct _DXGK_DIAG_HEADER *v23; // [rsp+68h] [rbp+1Fh] BYREF
  __int16 v24; // [rsp+70h] [rbp+27h]
  int v25; // [rsp+B0h] [rbp+67h] BYREF
  int v26; // [rsp+B8h] [rbp+6Fh] BYREF
  int v27; // [rsp+C0h] [rbp+77h] BYREF
  int v28; // [rsp+C8h] [rbp+7Fh] BYREF

  if ( (unsigned int)IsCodePointTypeNoisy(*((_DWORD *)a1 + 12)) )
  {
    if ( (unsigned int)dword_1C013F8E0 <= 4 )
    {
      return;
    }
    if ( !tlgKeywordOn((__int64)&dword_1C013F8E0, 16LL) || !tlgKeywordOn((__int64)&dword_1C013F8E0, v2) )
    {
      goto LABEL_4;
    }
    v6 = (unsigned __int8 *)&unk_1C00A87C6;
    v24 = *((_WORD *)a1 + 2);
    v25 = *((_DWORD *)a1 + 15);
    v26 = *((_DWORD *)a1 + 14);
    v27 = *((_DWORD *)a1 + 13);
    v21 = *((_DWORD *)a1 + 10);
    v20 = &v21;
    v7 = &v22;
    v28 = v12;
    v22 = 8;
    goto LABEL_23;
  }
  if ( *((_BYTE *)DXGGLOBAL::GetGlobal() + 304480) )
  {
    if ( (unsigned int)dword_1C013F8E0 > 1
      && tlgKeywordOn((__int64)&dword_1C013F8E0, 0x200000000010LL)
      && tlgKeywordOn((__int64)&dword_1C013F8E0, v8) )
    {
      v6 = (unsigned __int8 *)&unk_1C00A8917;
LABEL_22:
      v24 = *((_WORD *)a1 + 2);
      v25 = *((_DWORD *)a1 + 15);
      v26 = *((_DWORD *)a1 + 14);
      v27 = *((_DWORD *)a1 + 13);
      v28 = *((_DWORD *)a1 + 12);
      v22 = *((_DWORD *)a1 + 10);
      v20 = &v22;
      v7 = &v21;
      v21 = 8;
LABEL_23:
      v23 = a1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary>(
        v10,
        v6,
        v11,
        v12,
        (__int64)v7,
        (__int64)v20,
        (__int64)&v28,
        (__int64)&v27,
        (__int64)&v26,
        (__int64)&v25,
        (__int64 *)&v23);
    }
  }
  else
  {
    if ( (unsigned int)dword_1C013F8E0 <= 4 )
    {
      return;
    }
    if ( tlgKeywordOn((__int64)&dword_1C013F8E0, 0x200000000010LL) )
    {
      if ( tlgKeywordOn((__int64)&dword_1C013F8E0, v5) )
      {
        v6 = (unsigned __int8 *)&unk_1C00A876C;
        goto LABEL_22;
      }
    }
  }
LABEL_4:
  if ( (unsigned int)dword_1C013F8E0 > 4 && tlgKeywordOn((__int64)&dword_1C013F8E0, 0x400000000010LL) )
  {
    v4 = *((_DWORD *)a1 + 12);
    if ( v4 == 88 )
    {
      if ( tlgKeywordOn((__int64)&dword_1C013F8E0, v3) )
      {
        v24 = *((_WORD *)a1 + 2);
        v25 = *((_DWORD *)a1 + 15);
        v26 = *((_DWORD *)a1 + 14);
        v27 = *((_DWORD *)a1 + 13);
        v28 = *((_DWORD *)a1 + 10);
        v23 = a1;
        v22 = 8;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary>(
          v17,
          byte_1C00A88BB,
          v18,
          v19,
          (__int64)&v22,
          (__int64)&v28,
          (__int64)&v27,
          (__int64)&v26,
          (__int64)&v25,
          (__int64 *)&v23);
      }
    }
    else if ( v4 == 94 )
    {
      if ( tlgKeywordOn((__int64)&dword_1C013F8E0, v3) )
      {
        v16 = (unsigned __int8 *)&unk_1C00A8879;
        goto LABEL_28;
      }
    }
    else if ( v4 == 111 && tlgKeywordOn((__int64)&dword_1C013F8E0, v3) )
    {
      v16 = (unsigned __int8 *)&unk_1C00A8820;
LABEL_28:
      v25 = *((_DWORD *)a1 + 14);
      v26 = *((_DWORD *)a1 + 13);
      v27 = *((_DWORD *)a1 + 10);
      v28 = 8;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v13,
        v16,
        v14,
        v15,
        (__int64)&v28,
        (__int64)&v27,
        (__int64)&v26,
        (__int64)&v25);
    }
  }
}
