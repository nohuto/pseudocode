/*
 * XREFs of ?GreGetBaseUFIBits@@YAHPEAU_UNIVERSAL_FONT_ID@@PEAU_FONTFILEVIEW@@@Z
 * Callers:
 *     NtGdiAddRemoteMMInstanceToDC
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@33@Z
 *     ?ppfeGetPFEFromUFI@@YAPEAVPFE@@PEAU_UNIVERSAL_FONT_ID@@HH@Z
 *     _tlgKeywordOn
 *     Feature_2052566331__private_IsEnabledDeviceUsage
 *     PALLOCMEM
 */

__int64 __fastcall GreGetBaseUFIBits(struct _UNIVERSAL_FONT_ID *a1, struct _FONTFILEVIEW *a2)
{
  struct PFE *PFEFromUFI; // rax
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v10; // rbx
  _DWORD *v11; // rax
  volatile signed __int32 *v12; // rax
  _OWORD **v13; // rax
  _OWORD *v14; // rcx
  int v15; // [rsp+40h] [rbp-10h] BYREF
  __int64 v16; // [rsp+48h] [rbp-8h] BYREF
  int v17; // [rsp+70h] [rbp+20h] BYREF
  int v18; // [rsp+78h] [rbp+28h] BYREF

  SGDGetSessionState(a1);
  PFEFromUFI = ppfeGetPFEFromUFI(a1, 0, 0);
  if ( !PFEFromUFI )
  {
    return 0LL;
  }
  v5 = *(_QWORD *)PFEFromUFI;
  if ( (unsigned int)Feature_2052566331__private_IsEnabledDeviceUsage() )
  {
    if ( *(_DWORD *)(v5 + 36) != 1 )
    {
      if ( (unsigned int)dword_1C035A1B8 <= 5 || !tlgKeywordOn((__int64)&dword_1C035A1B8, 0x400000000000LL) )
      {
        return 0LL;
      }
      v17 = v8;
      v18 = 1;
      goto LABEL_7;
    }
    v10 = **(_QWORD **)(v5 + 200);
    if ( !v10 || !*(_QWORD *)(v10 + 32) || !*(_QWORD *)(v10 + 104) || !*(_QWORD *)(v10 + 88) )
    {
      if ( (unsigned int)dword_1C035A1B8 <= 5 || !tlgKeywordOn((__int64)&dword_1C035A1B8, 0x400000000000LL) )
      {
        return 0LL;
      }
      v17 = 0;
      v18 = 2;
LABEL_7:
      v15 = 118022;
      v16 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v6,
        byte_1C0323F9C,
        v7,
        v8,
        (__int64)&v15,
        (__int64)&v16,
        (__int64)&v18,
        (__int64)&v17);
      return 0LL;
    }
    if ( !*(_QWORD *)(v10 + 120) )
    {
      v11 = (_DWORD *)PALLOCMEM(4u, 1986422343LL);
      if ( !v11 )
      {
        return 0LL;
      }
      *v11 = 1;
      *(_QWORD *)(v10 + 120) = v11;
    }
    *(_OWORD *)a2 = *(_OWORD *)v10;
    *((_OWORD *)a2 + 1) = *(_OWORD *)(v10 + 16);
    *((_OWORD *)a2 + 2) = *(_OWORD *)(v10 + 32);
    *((_OWORD *)a2 + 3) = *(_OWORD *)(v10 + 48);
    *((_OWORD *)a2 + 4) = *(_OWORD *)(v10 + 64);
    *((_OWORD *)a2 + 5) = *(_OWORD *)(v10 + 80);
    *((_OWORD *)a2 + 6) = *(_OWORD *)(v10 + 96);
    *((_OWORD *)a2 + 7) = *(_OWORD *)(v10 + 112);
    v12 = (volatile signed __int32 *)*((_QWORD *)a2 + 15);
    *((_DWORD *)a2 + 25) = 1;
    _InterlockedIncrement(v12);
  }
  else
  {
    v13 = *(_OWORD ***)(v5 + 200);
    v14 = *v13;
    *(_OWORD *)a2 = **v13;
    *((_OWORD *)a2 + 1) = v14[1];
    *((_OWORD *)a2 + 2) = v14[2];
    *((_OWORD *)a2 + 3) = v14[3];
    *((_OWORD *)a2 + 4) = v14[4];
    *((_OWORD *)a2 + 5) = v14[5];
    *((_OWORD *)a2 + 6) = v14[6];
    *((_OWORD *)a2 + 7) = v14[7];
  }
  return 1LL;
}
