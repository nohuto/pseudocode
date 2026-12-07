/*
 * XREFs of rimExtractTransducerUsages
 * Callers:
 *     rimPopulateContactFrameData
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$01@@U2@U1@U1@U1@U1@U1@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$01@@4333333AEBU?$_tlgWrapperByVal@$07@@@Z
 *     _tlgKeywordOn
 *     rimHidP_GetUsageValue
 */

__int64 __fastcall rimExtractTransducerUsages(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, __int64 a5)
{
  int v5; // esi
  __int64 v6; // rdi
  __int64 v11; // rbx
  int UsageValue; // ebx
  int v13; // r12d
  __int64 v14; // rax
  __int16 v15; // r8
  int v16; // r15d
  unsigned __int64 v17; // rdx
  unsigned int v18; // ebx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rcx
  __int64 v23; // rbx
  unsigned int v25; // [rsp+88h] [rbp-11h] BYREF
  unsigned int v26; // [rsp+8Ch] [rbp-Dh] BYREF
  int v27; // [rsp+90h] [rbp-9h] BYREF
  unsigned int v28; // [rsp+94h] [rbp-5h] BYREF
  int v29; // [rsp+98h] [rbp-1h] BYREF
  int v30; // [rsp+9Ch] [rbp+3h] BYREF
  int v31; // [rsp+A0h] [rbp+7h] BYREF
  unsigned int v32; // [rsp+A4h] [rbp+Bh] BYREF
  unsigned int v33; // [rsp+A8h] [rbp+Fh] BYREF
  BOOL v34; // [rsp+ACh] [rbp+13h] BYREF
  int v35; // [rsp+B0h] [rbp+17h] BYREF
  __int64 v36; // [rsp+B8h] [rbp+1Fh] BYREF
  __int64 v37; // [rsp+C0h] [rbp+27h] BYREF
  __int64 v38; // [rsp+F8h] [rbp+5Fh] BYREF

  v5 = 0;
  v6 = a5;
  v11 = *(_QWORD *)(*(_QWORD *)(a1 + 456) + 16LL);
  v36 = *(_QWORD *)(a1 + 472);
  v38 = v11;
  if ( !*(_QWORD *)(a5 + 2848) )
  {
    v26 = 0;
    v25 = 0;
    v27 = 0;
    LODWORD(a5) = rimHidP_GetUsageValue(0LL, 0xDu, a2, 0x91u, (__int64)&v27, v11, a3, a4);
    UsageValue = rimHidP_GetUsageValue(0LL, 0xDu, a2, 0x5Bu, (__int64)&v26, v11, a3, a4);
    v13 = rimHidP_GetUsageValue(0LL, 0xDu, a2, 0x6Eu, (__int64)&v25, v38, a3, a4);
    if ( UsageValue >= 0 )
    {
      v14 = v36;
      v15 = v27;
      v16 = a5;
      v17 = v26 | ((unsigned __int64)v25 << 32);
      *(_WORD *)(v6 + 2856) = v27;
      *(_QWORD *)(v6 + 2848) = v17;
      if ( (*(_DWORD *)(v14 + 360) & 0x10000) != 0 && v16 >= 0 && v15 && v17 )
      {
        *(_DWORD *)(v6 + 2860) = 1;
        *(_WORD *)(v6 + 2590) = v15;
        *(_QWORD *)(v6 + 2592) = v17;
      }
      else if ( !v17 )
      {
        return 0LL;
      }
      v18 = *(_DWORD *)(v6 + 2496);
      v19 = *(_QWORD *)(SGDGetUserSessionState(v17) + 456);
      if ( *(_QWORD *)(v6 + 2848) != v19 || (v19 = v18 % 0x64, (unsigned int)v19 < 2) )
      {
        if ( (unsigned int)dword_1C027E3D8 > 5 && tlgKeywordOn((__int64)&dword_1C027E3D8, 0x800000000000LL) )
        {
          v22 = *(_QWORD *)(a1 + 456);
          v29 = *(_DWORD *)(v6 + 64);
          v30 = *(_DWORD *)(v6 + 2860);
          v31 = *(unsigned __int16 *)(v6 + 2856);
          v32 = v25;
          v33 = v26;
          v37 = 2048LL;
          v28 = v18;
          LOWORD(a5) = *(_WORD *)(v22 + 112);
          LOWORD(v38) = *(_WORD *)(v22 + 110);
          LODWORD(v36) = 1;
          v34 = v16 >= 0;
          LOBYTE(v5) = v13 >= 0;
          v35 = v5;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
            v22,
            byte_1C0251668,
            v20,
            v21,
            (__int64)&v36,
            (__int64)&v35,
            (__int64)&v34,
            (__int64)&v38,
            (__int64)&a5,
            (__int64)&v33,
            (__int64)&v32,
            (__int64)&v31,
            (__int64)&v30,
            (__int64)&v29,
            (__int64)&v28,
            (__int64)&v37);
        }
        v23 = *(_QWORD *)(v6 + 2848);
        *(_QWORD *)(SGDGetUserSessionState(v19) + 456) = v23;
      }
    }
  }
  return 0LL;
}
