/*
 * XREFs of ?GetRealizationInfo@RFONTOBJ@@QEAAHPEAUtagFONT_REALIZATION_INFO2@@@Z
 * Callers:
 *     ?GreGetRealizationInfo@@YAHPEAUHDC__@@PEAUtagFONT_REALIZATION_INFO2@@W4EntryPoint@RFONTOBJ@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@33@Z
 *     ?HasValidAxesList@@YA_NPEBU_IFIMETRICS@@@Z
 *     ?IsVariableFont@@YA_NPEAU_IFIMETRICS@@@Z
 *     _tlgKeywordOn
 *     Feature_2363198779__private_IsEnabledDeviceUsage
 *     Feature_2974517563__private_IsEnabledDeviceUsage
 */

__int64 __fastcall RFONTOBJ::GetRealizationInfo(RFONTOBJ *this, struct tagFONT_REALIZATION_INFO2 *a2)
{
  __int64 v4; // rdx
  int v5; // eax
  char v6; // al
  __int64 v7; // rbx
  int v8; // esi
  __int64 v9; // r10
  __int16 v10; // r9
  unsigned __int16 v11; // dx
  __int64 *v12; // r11
  __int64 v13; // rax
  int v14; // ecx
  __int16 v15; // ax
  unsigned int v16; // r8d
  __int16 v17; // ax
  unsigned int v18; // edx
  __int64 v19; // rax
  __int64 v20; // r15
  __int64 v21; // rsi
  __int64 v22; // rcx
  unsigned int v23; // r8d
  __int64 v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  int IsEnabledDeviceUsage; // eax
  unsigned int v31; // r14d
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  int v39; // [rsp+80h] [rbp+40h] BYREF
  int v40; // [rsp+88h] [rbp+48h] BYREF
  int v41; // [rsp+90h] [rbp+50h] BYREF
  __int64 v42; // [rsp+98h] [rbp+58h] BYREF

  v4 = *(_QWORD *)(*(_QWORD *)this + 128LL);
  v5 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 120LL) + 32LL) + 48LL);
  if ( (v5 & 2) != 0 )
  {
    v6 = 1;
  }
  else if ( (v5 & 4) != 0 )
  {
    v6 = 2;
  }
  else
  {
    v6 = ((v5 & 0x84000000) == 0x80000000) + 3;
  }
  *((_BYTE *)a2 + 4) = v6;
  v7 = 0LL;
  *((_DWORD *)a2 + 2) = **(_DWORD **)this;
  *((_DWORD *)a2 + 3) = *(_DWORD *)(v4 + 140);
  *((_WORD *)a2 + 3) = 0;
  *((_BYTE *)a2 + 5) = ((*(_DWORD *)(*(_QWORD *)this + 12LL) & 0x40000000) != 0) + 1;
  v8 = *(_DWORD *)a2;
  if ( *(_DWORD *)a2 != 16 )
  {
    v9 = *(_QWORD *)this + 128LL;
    v10 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)this + 120LL) + 8LL);
    v11 = v10 - 1;
    if ( v10 != 1 )
    {
      v12 = (__int64 *)(*(_QWORD *)v9 + 216LL + 8LL * v11);
      do
      {
        v13 = *v12--;
        v14 = *(_DWORD *)(v13 + 12);
        v15 = v10 - 1;
        if ( (v14 & 0x100) == 0 )
        {
          v15 = v10;
        }
        v10 = v15;
        --v11;
      }
      while ( v11 );
    }
    v16 = *(_DWORD *)(*(_QWORD *)this + 12LL);
    v17 = (v16 >> 13) & 1 | 2;
    *((_DWORD *)a2 + 4) = *(_DWORD *)(*(_QWORD *)v9 + 36LL);
    *((_WORD *)a2 + 10) = v10 - 1;
    if ( (v16 & 0x4000) == 0 )
    {
      v17 = (v16 >> 13) & 1;
    }
    *((_WORD *)a2 + 11) = v17;
    if ( v8 != 24 )
    {
      if ( !IsVariableFont(*(struct _IFIMETRICS **)(*(_QWORD *)(*(_QWORD *)this + 120LL) + 32LL)) )
      {
        *((_DWORD *)a2 + 7) = 0;
        *((_DWORD *)a2 + 25) = 0;
LABEL_41:
        *((_DWORD *)a2 + 186) = 0;
        return 1LL;
      }
      v18 = 0;
      v19 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 120LL) + 32LL);
      v20 = *(unsigned int *)(v19 + 204);
      v21 = v19 + v20;
      *((_DWORD *)a2 + 7) = *(_DWORD *)(v19 + v20 + 4);
      if ( *(_DWORD *)(v19 + v20 + 4) )
      {
        do
        {
          v22 = v18++;
          *((_DWORD *)a2 + v22 + 8) = *(_DWORD *)(v21 + 4 * v22 + 8);
        }
        while ( v18 < *(_DWORD *)(v21 + 4) );
      }
      if ( !(unsigned int)Feature_2974517563__private_IsEnabledDeviceUsage()
        || HasValidAxesList(*(const struct _IFIMETRICS **)(*(_QWORD *)(*(_QWORD *)this + 120LL) + 32LL)) )
      {
        v23 = 0;
        v24 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 120LL) + 32LL)
            + *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 120LL) + 32LL) + 208LL);
        *((_DWORD *)a2 + 25) = *(_DWORD *)(v24 + 4);
        if ( *(_DWORD *)(v24 + 4) )
        {
          do
          {
            v25 = v23++;
            v26 = 5 * v25;
            *(_OWORD *)((char *)a2 + 8 * v26 + 104) = *(_OWORD *)(v24 + 40 * v25 + 8);
            *(_OWORD *)((char *)a2 + 8 * v26 + 120) = *(_OWORD *)(v24 + 40 * v25 + 24);
            *((_QWORD *)a2 + v26 + 17) = *(_QWORD *)(v24 + 40 * v25 + 40);
          }
          while ( v23 < *(_DWORD *)(v24 + 4) );
        }
      }
      else
      {
        *((_DWORD *)a2 + 25) = 0;
      }
      if ( (unsigned int)Feature_2363198779__private_IsEnabledDeviceUsage()
        && (unsigned __int64)(unsigned int)(4 * *(_DWORD *)(v21 + 4) + 4) + v20 + 72 > **(unsigned int **)(*(_QWORD *)(*(_QWORD *)this + 120LL) + 32LL) )
      {
        if ( (unsigned int)dword_1C035A1B8 > 5 && tlgKeywordOn((__int64)&dword_1C035A1B8, 0x400000000000LL) )
        {
          v39 = 0;
          v40 = 1;
          v42 = 0x1000000LL;
          v41 = 124122;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v27,
            byte_1C0323F9C,
            v28,
            v29,
            (__int64)&v41,
            (__int64)&v42,
            (__int64)&v40,
            (__int64)&v39);
        }
        goto LABEL_41;
      }
      IsEnabledDeviceUsage = Feature_2363198779__private_IsEnabledDeviceUsage();
      v31 = *(_DWORD *)(v21 + 72);
      if ( IsEnabledDeviceUsage )
      {
        if ( v31 > 0x10 )
        {
          v31 = 16;
          if ( (unsigned int)dword_1C035A1B8 > 5 )
          {
            if ( tlgKeywordOn((__int64)&dword_1C035A1B8, 0x400000000000LL) )
            {
              v39 = 0;
              v40 = 1;
              v42 = 0x1000000LL;
              v41 = 124122;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                v32,
                byte_1C0323F9C,
                v33,
                v34,
                (__int64)&v41,
                (__int64)&v42,
                (__int64)&v40,
                (__int64)&v39);
            }
          }
        }
        if ( v31 > *(_DWORD *)(v21 + 4)
          && (unsigned int)dword_1C035A1B8 > 5
          && tlgKeywordOn((__int64)&dword_1C035A1B8, 0x400000000000LL) )
        {
          v39 = 0;
          v40 = 1;
          v42 = 0x1000000LL;
          v41 = 124122;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v35,
            byte_1C0323F9C,
            v36,
            v37,
            (__int64)&v41,
            (__int64)&v42,
            (__int64)&v40,
            (__int64)&v39);
        }
      }
      *((_DWORD *)a2 + 186) = v31;
      if ( *(_DWORD *)(v21 + 4) )
      {
        do
        {
          *((_DWORD *)a2 + v7 + 187) = *(_DWORD *)(v21 + 4 * v7 + 76);
          v7 = (unsigned int)(v7 + 1);
        }
        while ( (unsigned int)v7 < *(_DWORD *)(v21 + 4) );
      }
    }
  }
  return 1LL;
}
