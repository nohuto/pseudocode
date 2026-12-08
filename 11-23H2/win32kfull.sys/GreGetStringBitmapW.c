/*
 * XREFs of ?GreGetStringBitmapW@@YAIPEAUHDC__@@PEAGIPEAUSTRINGBITMAP@@IW4EntryPoint@RFONTOBJ@@@Z
 * Callers:
 *     NtGdiGetStringBitmapW
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@33@Z
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1ESTROBJ@@QEAA@XZ
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ??1RFONTTMPOBJ@@QEAA@XZ
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HKAEBUTag@1@@Z
 *     ?ptlBaseLineAdjustSet@ESTROBJ@@QEAAXAEAU_POINTL@@@Z
 *     ?vFontSet@ESTROBJ@@QEAAXJ@Z
 *     ?vInitSimple@ESTROBJ@@QEAAXPEAGJAEAVXDCOBJ@@AEAVRFONTOBJ@@JJPEAX@Z
 *     ?vQuickInit@EXFORMOBJ@@QEAAXAEAVXDCOBJ@@K@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     Feature_2496897336__private_IsEnabledDeviceUsage
 *     Feature_2680323387__private_IsEnabledDeviceUsage
 *     memset_0
 *     UIntAdd
 *     UIntMult
 *     vStringBitmapTextOut
 */

__int64 __fastcall GreGetStringBitmapW(__int64 a1, unsigned __int16 *a2, __int64 a3, unsigned int *a4, UINT a5)
{
  UINT v7; // r15d
  int v8; // r8d
  unsigned int v9; // esi
  UINT v10; // r12d
  int v11; // edi
  __int64 v12; // rcx
  int v13; // ebx
  __int64 v14; // rsi
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  UINT v18; // r14d
  unsigned int v19; // edi
  unsigned int v20; // ebx
  int IsEnabledDeviceUsage; // eax
  size_t v22; // r8
  bool v23; // zf
  _DWORD *v24; // rbx
  int v25; // esi
  int v26; // r8d
  int v27; // edx
  int v28; // ecx
  GLYPHPOS *pgp; // rax
  __int64 v31; // [rsp+40h] [rbp-C0h] BYREF
  UINT puResult; // [rsp+48h] [rbp-B8h] BYREF
  UINT v33; // [rsp+4Ch] [rbp-B4h] BYREF
  struct _POINTL v34; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v35; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v36[2]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v37[8]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v38; // [rsp+B0h] [rbp-50h] BYREF
  STROBJ v39; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD *v40; // [rsp+F8h] [rbp-8h]
  __int64 v41; // [rsp+100h] [rbp+0h]
  int *v42; // [rsp+190h] [rbp+90h]
  int v43; // [rsp+1A8h] [rbp+A8h]

  DCOBJ::DCOBJ((DCOBJ *)v37, a1);
  v7 = 0;
  if ( v37[0] )
  {
    EXFORMOBJ::vQuickInit((EXFORMOBJ *)&v38, (struct XDCOBJ *)v37, 516LL);
    if ( (*(_BYTE *)(v38 + 32) & 0x43) != 0x43 )
    {
      goto LABEL_47;
    }
    v34.x = 27;
    v34.y = *(unsigned __int16 *)(v37[0] + 12LL);
    v31 = 0LL;
    if ( (unsigned int)RFONTOBJ::bInit(
                         (RFONTOBJ *)&v31,
                         (struct XDCOBJ *)v37,
                         0,
                         2u,
                         (const struct RFONTOBJ::Tag *)&v34) )
    {
      GreAcquireSemaphore(*(_QWORD *)(v31 + 504));
    }
    if ( !v31 || (*(_DWORD *)(v31 + 88) & 2) != 0 || (v8 = *(_DWORD *)(v31 + 392), v8 | *(_DWORD *)(v37[0] + 1756LL)) )
    {
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v31);
      goto LABEL_47;
    }
    v43 = 0;
    ESTROBJ::vInitSimple((ESTROBJ *)&v39, a2, v8, (struct XDCOBJ *)v37, (struct RFONTOBJ *)&v31);
    if ( (v43 & 4) == 0 )
    {
      goto LABEL_44;
    }
    v9 = v39.rclBkGround.right - v39.rclBkGround.left;
    v10 = v39.rclBkGround.bottom - v39.rclBkGround.top;
    v11 = *(int *)(*(_QWORD *)(v41 + 8) + 16LL) >> 4;
    v12 = *(_QWORD *)(v41 + 24LL * (v39.cGlyphs - 1) + 8);
    v13 = (*(_DWORD *)(v12 + 12) - *(_DWORD *)(v12 + 20)) >> 4;
    if ( (unsigned int)Feature_2680323387__private_IsEnabledDeviceUsage() )
    {
      v14 = v9 + v11 + (__int64)v13;
      if ( (unsigned __int64)(v14 - 1) > 0xFFFFFFF7 )
      {
        if ( (unsigned int)dword_1C035A1B8 > 5 )
        {
          if ( tlgKeywordOn((__int64)&dword_1C035A1B8, 0x400000000000LL) )
          {
            v33 = 0;
            puResult = 1;
            v35 = 0x1000000LL;
            v34.x = 128048;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              v15,
              byte_1C0323F9C,
              v16,
              v17,
              (__int64)&v34,
              (__int64)&v35,
              (__int64)&puResult,
              (__int64)&v33);
          }
        }
        goto LABEL_44;
      }
    }
    else
    {
      LODWORD(v14) = v13 + v11 + v9;
    }
    v33 = 0;
    v18 = (unsigned int)(v14 + 7) >> 3;
    puResult = 0;
    if ( (unsigned int)Feature_2496897336__private_IsEnabledDeviceUsage() )
    {
      if ( UIntMult(v18, v10, &puResult) < 0 || (v7 = puResult, UIntAdd(puResult, 8u, &v33) < 0) )
      {
LABEL_44:
        v19 = 0;
        goto LABEL_45;
      }
      v19 = v33;
      v20 = v10 * v18;
    }
    else
    {
      v20 = v10 * v18;
      v19 = v10 * v18 + 8;
    }
    if ( a5 >= v19 )
    {
      IsEnabledDeviceUsage = Feature_2496897336__private_IsEnabledDeviceUsage();
      v22 = v7;
      if ( !IsEnabledDeviceUsage )
      {
        v22 = v20;
      }
      memset_0(a4 + 2, 0, v22);
      a4[1] = v10;
      v23 = (v43 & 0x1400) == 0;
      v24 = 0LL;
      *a4 = v14;
      v25 = 0;
      v34 = 0LL;
      if ( !v23 )
      {
        v25 = *v42;
        if ( *v42 )
        {
          if ( *v42 == 1 )
          {
            v24 = *(_DWORD **)(v31 + 720);
          }
          else if ( *v42 == 2 )
          {
            v24 = *(_DWORD **)(v31 + 728);
          }
          else
          {
            v24 = *v42 == 3
                ? *(_DWORD **)(v31 + 736)
                : *(_DWORD **)(*(_QWORD *)(v31 + 744) + 8LL * (unsigned int)(v25 - 4));
          }
          if ( v24 )
          {
            v26 = *(_DWORD *)(v31 + 316);
            v27 = v24[79];
            v28 = v24[80];
            v35 = (__int64)v24;
            if ( v26 < v27 - v28 )
            {
              v28 = v27 - v26;
            }
            pgp = v39.pgp;
            v34.y = v28 >> 4;
            if ( v28 >> 4 )
            {
              pgp = 0LL;
            }
            v39.pgp = pgp;
            RFONTTMPOBJ::~RFONTTMPOBJ((RFONTTMPOBJ *)&v35);
          }
        }
      }
      ESTROBJ::vFontSet((ESTROBJ *)&v39, v25);
      v36[0] = v24;
      if ( v24 )
      {
        if ( (v24[22] & 2) != 0 )
        {
          RFONTTMPOBJ::~RFONTTMPOBJ((RFONTTMPOBJ *)v36);
          v19 = 0;
          goto LABEL_45;
        }
        v40 = v36;
      }
      ESTROBJ::ptlBaseLineAdjustSet((ESTROBJ *)&v39, &v34);
      vStringBitmapTextOut(&v39, a4, v18);
      RFONTTMPOBJ::~RFONTTMPOBJ((RFONTTMPOBJ *)v36);
    }
LABEL_45:
    ESTROBJ::~ESTROBJ((ESTROBJ *)&v39);
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v31);
    DCOBJ::~DCOBJ((DCOBJ *)v37);
    return v19;
  }
  EngSetLastError(6u);
LABEL_47:
  DCOBJ::~DCOBJ((DCOBJ *)v37);
  return 0LL;
}
