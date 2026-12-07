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

void __fastcall WriteDxgDiagnosticsEvent_CODE_POINT(struct _DXGK_DIAG_HEADER *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rdx
  int v6; // eax
  __int64 v7; // rdx
  unsigned __int8 *v8; // rdx
  int *v9; // rax
  __int64 v10; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  unsigned __int8 *v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  int *v22; // [rsp+28h] [rbp-21h]
  int v23; // [rsp+60h] [rbp+17h] BYREF
  int v24; // [rsp+64h] [rbp+1Bh] BYREF
  struct _DXGK_DIAG_HEADER *v25; // [rsp+68h] [rbp+1Fh] BYREF
  __int16 v26; // [rsp+70h] [rbp+27h]
  int v27; // [rsp+B0h] [rbp+67h] BYREF
  int v28; // [rsp+B8h] [rbp+6Fh] BYREF
  int v29; // [rsp+C0h] [rbp+77h] BYREF
  int v30; // [rsp+C8h] [rbp+7Fh] BYREF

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
    v8 = (unsigned __int8 *)&unk_1C00A87C6;
    v26 = *((_WORD *)a1 + 2);
    v27 = *((_DWORD *)a1 + 15);
    v28 = *((_DWORD *)a1 + 14);
    v29 = *((_DWORD *)a1 + 13);
    v23 = *((_DWORD *)a1 + 10);
    v22 = &v23;
    v9 = &v24;
    v30 = v14;
    v24 = 8;
    goto LABEL_23;
  }
  if ( *((_BYTE *)DXGGLOBAL::GetGlobal() + 304480) )
  {
    if ( (unsigned int)dword_1C013F8E0 > 1
      && tlgKeywordOn((__int64)&dword_1C013F8E0, 0x200000000010LL)
      && tlgKeywordOn((__int64)&dword_1C013F8E0, v10) )
    {
      v8 = (unsigned __int8 *)&unk_1C00A8917;
LABEL_22:
      v26 = *((_WORD *)a1 + 2);
      v27 = *((_DWORD *)a1 + 15);
      v28 = *((_DWORD *)a1 + 14);
      v29 = *((_DWORD *)a1 + 13);
      v30 = *((_DWORD *)a1 + 12);
      v24 = *((_DWORD *)a1 + 10);
      v22 = &v24;
      v9 = &v23;
      v23 = 8;
LABEL_23:
      v25 = a1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary>(
        v12,
        v8,
        v13,
        v14,
        (__int64)v9,
        (__int64)v22,
        (__int64)&v30,
        (__int64)&v29,
        (__int64)&v28,
        (__int64)&v27,
        (__int64 *)&v25);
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
      if ( tlgKeywordOn((__int64)&dword_1C013F8E0, v7) )
      {
        v8 = (unsigned __int8 *)&unk_1C00A876C;
        goto LABEL_22;
      }
    }
  }
LABEL_4:
  if ( (unsigned int)dword_1C013F8E0 > 4 && tlgKeywordOn((__int64)&dword_1C013F8E0, 0x400000000010LL) )
  {
    v6 = *((_DWORD *)a1 + 12);
    if ( v6 == 88 )
    {
      if ( tlgKeywordOn((__int64)&dword_1C013F8E0, v5) )
      {
        v26 = *((_WORD *)a1 + 2);
        v27 = *((_DWORD *)a1 + 15);
        v28 = *((_DWORD *)a1 + 14);
        v29 = *((_DWORD *)a1 + 13);
        v30 = *((_DWORD *)a1 + 10);
        v25 = a1;
        v24 = 8;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary>(
          v19,
          byte_1C00A88BB,
          v20,
          v21,
          (__int64)&v24,
          (__int64)&v30,
          (__int64)&v29,
          (__int64)&v28,
          (__int64)&v27,
          (__int64 *)&v25);
      }
    }
    else if ( v6 == 94 )
    {
      if ( tlgKeywordOn((__int64)&dword_1C013F8E0, v5) )
      {
        v18 = (unsigned __int8 *)&unk_1C00A8879;
        goto LABEL_28;
      }
    }
    else if ( v6 == 111 && tlgKeywordOn((__int64)&dword_1C013F8E0, v5) )
    {
      v18 = (unsigned __int8 *)&unk_1C00A8820;
LABEL_28:
      v27 = *((_DWORD *)a1 + 14);
      v28 = *((_DWORD *)a1 + 13);
      v29 = *((_DWORD *)a1 + 10);
      v30 = 8;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v15,
        v18,
        v16,
        v17,
        (__int64)&v30,
        (__int64)&v29,
        (__int64)&v28,
        (__int64)&v27);
    }
  }
}
