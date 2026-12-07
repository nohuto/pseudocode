/*
 * XREFs of ?STROBJ_bEnumPositionsOnlyLinked@@YAHPEAVESTROBJ@@PEAKPEAPEAU_GLYPHPOS@@@Z
 * Callers:
 *     STROBJ_bEnumPositionsOnly
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@33@Z
 *     _tlgKeywordOn
 *     Feature_3416493368__private_IsEnabledDeviceUsage
 */

__int64 __fastcall STROBJ_bEnumPositionsOnlyLinked(struct ESTROBJ *a1, unsigned int *a2, struct _GLYPHPOS **a3)
{
  int v3; // eax
  unsigned int v4; // edi
  unsigned __int64 v5; // r15
  _DWORD *v8; // rax
  unsigned __int64 *v9; // rsi
  __int64 v10; // rcx
  int v11; // edx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  _DWORD *v15; // rax
  __int64 v16; // rcx
  int v17; // edx
  __int64 *v18; // r14
  int IsEnabledDeviceUsage; // eax
  unsigned __int64 v20; // rcx
  int v21; // edx
  _DWORD *v22; // rcx
  __int64 i; // rax
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  _DWORD *v28; // rcx
  __int64 v29; // rax
  int v30; // edx
  struct _GLYPHPOS **v31; // rax
  int v32; // [rsp+40h] [rbp-10h] BYREF
  __int64 v33; // [rsp+48h] [rbp-8h] BYREF
  int v34; // [rsp+90h] [rbp+40h] BYREF
  struct _GLYPHPOS **v35; // [rsp+A0h] [rbp+50h]
  int v36; // [rsp+A8h] [rbp+58h] BYREF

  v35 = a3;
  v3 = *((_DWORD *)a1 + 13);
  v4 = 0;
  v5 = *((_QWORD *)a1 + 25);
  if ( v3 )
  {
    if ( v3 == *(_DWORD *)a1 )
    {
LABEL_27:
      *a2 = 0;
      return 0LL;
    }
    IsEnabledDeviceUsage = Feature_3416493368__private_IsEnabledDeviceUsage();
    v9 = (unsigned __int64 *)((char *)a1 + 216);
    v20 = *((_QWORD *)a1 + 27);
    if ( IsEnabledDeviceUsage )
    {
      if ( v20 >= v5 )
      {
        if ( (unsigned int)dword_1C035A1B8 <= 5 || !tlgKeywordOn((__int64)&dword_1C035A1B8, 0x400000000000LL) )
        {
          goto LABEL_27;
        }
        v36 = 1;
LABEL_26:
        v32 = 124374;
        v33 = 0x1000000LL;
        v34 = 0;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v24,
          byte_1C0323F9C,
          v25,
          v26,
          (__int64)&v32,
          (__int64)&v33,
          (__int64)&v36,
          (__int64)&v34);
        goto LABEL_27;
      }
      v18 = (__int64 *)((char *)a1 + 224);
      v28 = (_DWORD *)(v20 + 4);
      v29 = *((_QWORD *)a1 + 28) + 24LL;
      *v9 = (unsigned __int64)v28;
      *((_QWORD *)a1 + 28) = v29;
      if ( (unsigned __int64)v28 < v5 )
      {
        v30 = *((_DWORD *)a1 + 59);
        do
        {
          if ( *v28 == v30 )
          {
            break;
          }
          v29 += 24LL;
          ++v28;
          *v18 = v29;
          *v9 = (unsigned __int64)v28;
        }
        while ( (unsigned __int64)v28 < v5 );
      }
    }
    else
    {
      v21 = *((_DWORD *)a1 + 59);
      v18 = (__int64 *)((char *)a1 + 224);
      v22 = (_DWORD *)(v20 + 4);
      for ( i = *((_QWORD *)a1 + 28) + 24LL; ; i += 24LL )
      {
        *v9 = (unsigned __int64)v22;
        *v18 = i;
        if ( *v22 == v21 )
        {
          break;
        }
        ++v22;
      }
    }
  }
  else
  {
    if ( (unsigned int)Feature_3416493368__private_IsEnabledDeviceUsage() )
    {
      if ( *((_DWORD *)a1 + 12)
        && (unsigned int)dword_1C035A1B8 > 5
        && tlgKeywordOn((__int64)&dword_1C035A1B8, 0x400000000000LL) )
      {
        v34 = 0;
        v36 = 5;
        v33 = 0x1000000LL;
        v32 = 124374;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v12,
          byte_1C0323F9C,
          v13,
          v14,
          (__int64)&v32,
          (__int64)&v33,
          (__int64)&v36,
          (__int64)&v34);
      }
      v15 = (_DWORD *)*((_QWORD *)a1 + 26);
      v9 = (unsigned __int64 *)((char *)a1 + 216);
      v16 = *((_QWORD *)a1 + 8);
      *((_QWORD *)a1 + 27) = v15;
      *((_QWORD *)a1 + 28) = v16;
      if ( (unsigned __int64)v15 < v5 )
      {
        v17 = *((_DWORD *)a1 + 59);
        do
        {
          if ( *v15 == v17 )
          {
            break;
          }
          v16 += 24LL;
          ++v15;
          *((_QWORD *)a1 + 28) = v16;
          *v9 = (unsigned __int64)v15;
        }
        while ( (unsigned __int64)v15 < v5 );
      }
    }
    else
    {
      v8 = (_DWORD *)*((_QWORD *)a1 + 26);
      v9 = (unsigned __int64 *)((char *)a1 + 216);
      v10 = *((_QWORD *)a1 + 8);
      v11 = *((_DWORD *)a1 + 59);
      while ( 1 )
      {
        *v9 = (unsigned __int64)v8;
        *((_QWORD *)a1 + 28) = v10;
        if ( *v8 == v11 )
        {
          break;
        }
        v10 += 24LL;
        ++v8;
      }
    }
    v18 = (__int64 *)((char *)a1 + 224);
  }
  if ( (unsigned int)Feature_3416493368__private_IsEnabledDeviceUsage() && *v9 >= v5 )
  {
    if ( (unsigned int)dword_1C035A1B8 <= 5 || !tlgKeywordOn((__int64)&dword_1C035A1B8, 0x400000000000LL) )
    {
      goto LABEL_27;
    }
    v36 = 2;
    goto LABEL_26;
  }
  ++*((_DWORD *)a1 + 13);
  v31 = v35;
  *a2 = 1;
  *v31 = (struct _GLYPHPOS *)*v18;
  LOBYTE(v4) = *((_DWORD *)a1 + 13) < *(_DWORD *)a1;
  return v4;
}
