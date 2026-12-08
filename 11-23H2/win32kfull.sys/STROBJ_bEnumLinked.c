/*
 * XREFs of ?STROBJ_bEnumLinked@@YAHPEAVESTROBJ@@PEAKPEAPEAU_GLYPHPOS@@@Z
 * Callers:
 *     STROBJ_bEnum
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@33@Z
 *     ?bInsertGlyphbitsLookaside@RFONTOBJ@@QEAAHPEAU_GLYPHPOS@@K@Z
 *     ?cGetGlyphDataCache@RFONTOBJ@@QEAAKKPEAU_GLYPHPOS@@@Z
 *     _tlgKeywordOn
 *     Feature_3416493368__private_IsEnabledDeviceUsage
 */

__int64 __fastcall STROBJ_bEnumLinked(struct ESTROBJ *a1, unsigned int *a2, struct _GLYPHPOS **a3)
{
  int v3; // eax
  unsigned int v4; // edi
  unsigned __int64 v5; // r14
  _DWORD *v9; // rax
  unsigned __int64 *v10; // rsi
  __int64 v11; // rcx
  int v12; // edx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  _DWORD *v16; // rax
  __int64 v17; // rcx
  int v18; // edx
  int IsEnabledDeviceUsage; // eax
  unsigned __int64 v20; // rcx
  _DWORD *v21; // rcx
  int v22; // edx
  __int64 i; // rax
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  _DWORD *v27; // rcx
  __int64 v28; // rax
  int v29; // edx
  struct _FONTOBJ **v31; // rcx
  __int64 v32; // rcx
  int v33; // [rsp+40h] [rbp-10h] BYREF
  __int64 v34; // [rsp+48h] [rbp-8h] BYREF
  int v35; // [rsp+80h] [rbp+30h] BYREF
  int v36; // [rsp+98h] [rbp+48h] BYREF

  v3 = *((_DWORD *)a1 + 12);
  v4 = 0;
  v5 = *((_QWORD *)a1 + 25);
  if ( v3 )
  {
    if ( v3 == *(_DWORD *)a1 )
    {
LABEL_36:
      *a2 = 0;
      return 0LL;
    }
    IsEnabledDeviceUsage = Feature_3416493368__private_IsEnabledDeviceUsage();
    v10 = (unsigned __int64 *)((char *)a1 + 216);
    v20 = *((_QWORD *)a1 + 27);
    if ( IsEnabledDeviceUsage )
    {
      if ( v20 >= v5 )
      {
        if ( (unsigned int)dword_1C035A1B8 <= 5 || !tlgKeywordOn((__int64)&dword_1C035A1B8, 0x400000000000LL) )
        {
          goto LABEL_36;
        }
        v36 = 3;
LABEL_35:
        v33 = 124374;
        v34 = 0x1000000LL;
        v35 = 0;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v24,
          byte_1C0323F9C,
          v25,
          v26,
          (__int64)&v33,
          (__int64)&v34,
          (__int64)&v36,
          (__int64)&v35);
        goto LABEL_36;
      }
      v27 = (_DWORD *)(v20 + 4);
      v28 = *((_QWORD *)a1 + 28) + 24LL;
      *v10 = (unsigned __int64)v27;
      *((_QWORD *)a1 + 28) = v28;
      if ( (unsigned __int64)v27 < v5 )
      {
        v29 = *((_DWORD *)a1 + 59);
        do
        {
          if ( *v27 == v29 )
          {
            break;
          }
          v28 += 24LL;
          ++v27;
          *((_QWORD *)a1 + 28) = v28;
          *v10 = (unsigned __int64)v27;
        }
        while ( (unsigned __int64)v27 < v5 );
      }
    }
    else
    {
      v21 = (_DWORD *)(v20 + 4);
      v22 = *((_DWORD *)a1 + 59);
      for ( i = *((_QWORD *)a1 + 28) + 24LL; ; i += 24LL )
      {
        *v10 = (unsigned __int64)v21;
        *((_QWORD *)a1 + 28) = i;
        if ( *v21 == v22 )
        {
          break;
        }
        ++v21;
      }
    }
  }
  else if ( (unsigned int)Feature_3416493368__private_IsEnabledDeviceUsage() )
  {
    if ( *((_DWORD *)a1 + 13)
      && (unsigned int)dword_1C035A1B8 > 5
      && tlgKeywordOn((__int64)&dword_1C035A1B8, 0x400000000000LL) )
    {
      v35 = 0;
      v36 = 6;
      v34 = 0x1000000LL;
      v33 = 124374;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v13,
        byte_1C0323F9C,
        v14,
        v15,
        (__int64)&v33,
        (__int64)&v34,
        (__int64)&v36,
        (__int64)&v35);
    }
    v16 = (_DWORD *)*((_QWORD *)a1 + 26);
    v10 = (unsigned __int64 *)((char *)a1 + 216);
    v17 = *((_QWORD *)a1 + 8);
    *((_QWORD *)a1 + 27) = v16;
    *((_QWORD *)a1 + 28) = v17;
    if ( (unsigned __int64)v16 < v5 )
    {
      v18 = *((_DWORD *)a1 + 59);
      do
      {
        if ( *v16 == v18 )
        {
          break;
        }
        v17 += 24LL;
        ++v16;
        *((_QWORD *)a1 + 28) = v17;
        *v10 = (unsigned __int64)v16;
      }
      while ( (unsigned __int64)v16 < v5 );
    }
  }
  else
  {
    v9 = (_DWORD *)*((_QWORD *)a1 + 26);
    v10 = (unsigned __int64 *)((char *)a1 + 216);
    v11 = *((_QWORD *)a1 + 8);
    v12 = *((_DWORD *)a1 + 59);
    while ( 1 )
    {
      *v10 = (unsigned __int64)v9;
      *((_QWORD *)a1 + 28) = v11;
      if ( *v9 == v12 )
      {
        break;
      }
      v11 += 24LL;
      ++v9;
    }
  }
  if ( (unsigned int)Feature_3416493368__private_IsEnabledDeviceUsage() && *v10 >= v5 )
  {
    if ( (unsigned int)dword_1C035A1B8 <= 5 || !tlgKeywordOn((__int64)&dword_1C035A1B8, 0x400000000000LL) )
    {
      goto LABEL_36;
    }
    v36 = 4;
    goto LABEL_35;
  }
  v31 = (struct _FONTOBJ **)*((_QWORD *)a1 + 7);
  if ( !v31 )
  {
    goto LABEL_36;
  }
  if ( ((*v31)[1].iTTUniq & 0x100000000LL) != 0 )
  {
    v32 = (unsigned int)RFONTOBJ::bInsertGlyphbitsLookaside(v31, *((struct _GLYPHPOS **)a1 + 28), (*v31)[1].iFile) != 0;
  }
  else
  {
    LODWORD(v32) = RFONTOBJ::cGetGlyphDataCache(v31, 1u, *((struct _GLYPHPOS **)a1 + 28));
  }
  if ( !(_DWORD)v32 )
  {
    goto LABEL_36;
  }
  ++*((_DWORD *)a1 + 12);
  *a2 = 1;
  *a3 = (struct _GLYPHPOS *)*((_QWORD *)a1 + 28);
  LOBYTE(v4) = *((_DWORD *)a1 + 12) < *(_DWORD *)a1;
  return v4;
}
