/*
 * XREFs of ?CreateKeyboardInputMessage@CKeyboardProcessor@@CAX_NGGGPEAXK0G_KPEAU_KEYBOARD_VIRTUAL_DEVICE_INFO@@PEAU_MIT_KEYBOARD_INPUT_MESSAGE@@@Z
 * Callers:
 *     ?ForwardInputToISM@CKeyboardProcessor@@SAX_NGGGPEAXK0_KPEAU_KEYBOARD_VIRTUAL_DEVICE_INFO@@@Z
 *     ?ForwardInputToKeyboardOverrider@CKeyboardProcessor@@SAX_NGGGPEAXKGPEAU_KEYBOARD_VIRTUAL_DEVICE_INFO@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@3@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     GetActiveHKL
 *     HMValidateHandleNoSecure
 *     memset
 */

void __fastcall CKeyboardProcessor::CreateKeyboardInputMessage(
        unsigned __int8 a1,
        __int16 a2,
        unsigned __int16 a3,
        __int16 a4,
        void *a5,
        unsigned int a6,
        bool a7,
        unsigned __int16 a8,
        __int16 a9,
        struct _KEYBOARD_VIRTUAL_DEVICE_INFO *a10,
        struct _MIT_KEYBOARD_INPUT_MESSAGE *a11)
{
  int v15; // r12d
  int v16; // r15d
  int v17; // ebx
  _QWORD *v18; // rax
  __int16 v19; // ax
  unsigned __int128 v20; // rax
  LARGE_INTEGER PerformanceCounter; // rax
  __int16 v22; // di
  __int16 v23; // cx
  unsigned __int8 v24; // r14
  __int64 v25; // rax
  int v26; // r8d
  __int64 v27; // r9
  unsigned __int16 v28; // dx
  unsigned __int8 *v29; // rcx
  __int16 v30; // cx
  _WORD *v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int16 v34; // r12
  _BYTE *v35; // rdi
  unsigned __int64 v36; // r14
  int v37; // r15d
  __int64 v38; // rax
  __int16 v39; // ax
  __int64 v40; // rcx
  _OWORD *v41; // rax
  __int128 v42; // xmm1
  __int128 v43; // xmm0
  __int128 v44; // xmm1
  __int128 v45; // xmm0
  __int128 v46; // xmm1
  __int128 v47; // xmm0
  __int128 v48; // xmm1
  __int128 v49; // xmm1
  __int128 v50; // xmm0
  __int128 v51; // xmm1
  __int128 v52; // xmm0
  __int128 v53; // xmm1
  __int64 v54; // r8
  __int64 v55; // r9
  unsigned __int8 *v56; // rcx
  unsigned __int8 v57; // al
  unsigned __int8 *v58; // rcx
  __int64 v59; // rax
  int v60; // r8d
  __int64 v61; // r9
  unsigned __int16 v62; // dx
  unsigned __int8 *i; // rcx
  unsigned __int8 *v64; // rcx
  __int16 v66; // [rsp+44h] [rbp-BCh]
  int v67; // [rsp+48h] [rbp-B8h] BYREF
  BOOL v68; // [rsp+4Ch] [rbp-B4h] BYREF
  _OWORD v69[22]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v70; // [rsp+1B0h] [rbp+B0h] BYREF

  v15 = a1;
  v66 = a2;
  memset(v69, 0, sizeof(v69));
  v16 = a3 & 0x8000;
  if ( (_BYTE)a3 == 19 && a2 == 69 )
  {
    v66 = -7907;
  }
  v17 = 0;
  if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 0x4000LL) )
  {
    v67 = v15;
    *(_QWORD *)&v70 = a5;
    v68 = v16 == 0;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1C027F830,
      byte_1C02540D8,
      v54,
      v55,
      (__int64)&v68,
      (__int64)&v70,
      (__int64)&v67);
  }
  if ( a5 )
  {
    v18 = (_QWORD *)HMValidateHandleNoSecure((int)a5, 19);
    if ( v18 )
    {
      *(_QWORD *)&v69[0] = *v18;
    }
  }
  if ( a10 )
  {
    v70 = *(_OWORD *)a10;
  }
  else
  {
    v70 = 0LL;
  }
  v19 = WORD6(v69[20]);
  if ( (_BYTE)v15 )
  {
    v19 = a9;
  }
  WORD6(v69[20]) = v19;
  DWORD2(v69[20]) = a7;
  v69[21] = v70;
  if ( a6 )
  {
    *((_QWORD *)&v20 + 1) = a6;
  }
  else
  {
    v20 = ((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
        * (unsigned __int128)(SharedUserData.TickCountQuad << 8);
  }
  *((_QWORD *)&v69[19] + 1) = *((_QWORD *)&v20 + 1);
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  WORD4(v69[0]) = a4;
  *(LARGE_INTEGER *)&v69[20] = PerformanceCounter;
  v22 = v16 != 0;
  v23 = 256;
  if ( (a8 & 0x100) != 0 || (v23 = 512, (a8 & 0x200) != 0) )
  {
    v22 |= v23;
  }
  if ( (a8 & 0x80u) != 0 )
  {
    v22 |= 0x80u;
  }
  v24 = 103;
  if ( (a3 & 0x2000) != 0 )
  {
    if ( (unsigned __int8)(a3 - 127) > 1u )
    {
      v25 = SGDGetUserSessionState(128LL);
      v26 = (unsigned __int8)a3;
      v27 = *(_QWORD *)(v25 + 13840);
      if ( (unsigned int)(unsigned __int8)a3 - 16 <= 2 )
      {
        v26 = 2 * (unsigned __int8)a3 + 128;
      }
      v28 = 0;
      if ( *(_BYTE *)(v27 + 56) )
      {
        while ( *(unsigned __int8 *)(*(_QWORD *)(v27 + 48) + 2LL * v28) != v26 )
        {
          if ( ++v28 >= *(unsigned __int8 *)(v27 + 56) )
          {
            goto LABEL_23;
          }
        }
        v30 = (unsigned __int8)v28;
      }
      else
      {
LABEL_23:
        v29 = *(unsigned __int8 **)(v27 + 64);
        if ( v29 )
        {
          while ( *((_WORD *)v29 + 1) )
          {
            if ( v29[2] == v26 )
            {
              v30 = *v29 | 0xE000;
              goto LABEL_26;
            }
            v29 += 4;
          }
        }
        v56 = *(unsigned __int8 **)(v27 + 72);
        if ( v56 )
        {
          while ( *((_WORD *)v56 + 1) )
          {
            if ( v56[2] == v26 )
            {
              v30 = *v56 | 0xE100;
              goto LABEL_26;
            }
            v56 += 4;
            if ( !v56 )
            {
              break;
            }
          }
        }
        v57 = 103;
        v58 = aVkNumpad;
        while ( v57 != v26 )
        {
          v57 = *++v58;
          if ( !*v58 )
          {
            v30 = 0;
            goto LABEL_26;
          }
        }
        v30 = (_WORD)v58 - (unsigned __int16)aVkNumpad + 71;
      }
LABEL_26:
      v66 = v30;
      v31 = &ausNumPadCvt;
      v32 = 0LL;
      while ( *(_BYTE *)v31 != (_BYTE)a3 )
      {
        ++v32;
        v31 = (_WORD *)((char *)&ausNumPadCvt + 2 * v32);
        if ( !*v31 )
        {
          goto LABEL_29;
        }
      }
      v22 |= 2u;
    }
LABEL_29:
    v22 |= 0x40u;
  }
  else if ( (a3 & 0x1000) != 0 )
  {
    v22 |= 0x20u;
  }
  if ( ((GetActiveHKL() & 0x3FF) == 0x11 || (GetActiveHKL() & 0x3FF) == 0x12) && (a3 & 0x400) != 0 )
  {
    v59 = SGDGetUserSessionState(v33);
    v60 = (unsigned __int8)a3;
    v61 = *(_QWORD *)(v59 + 13840);
    if ( (unsigned int)(unsigned __int8)a3 - 16 <= 2 )
    {
      v60 = 2 * (unsigned __int8)a3 + 128;
    }
    v62 = 0;
    if ( *(_BYTE *)(v61 + 56) )
    {
      while ( *(unsigned __int8 *)(*(_QWORD *)(v61 + 48) + 2LL * v62) != v60 )
      {
        if ( ++v62 >= *(unsigned __int8 *)(v61 + 56) )
        {
          goto LABEL_75;
        }
      }
      v33 = v62;
    }
    else
    {
LABEL_75:
      i = *(unsigned __int8 **)(v61 + 64);
      if ( i )
      {
        while ( *((_WORD *)i + 1) )
        {
          if ( i[2] == v60 )
          {
LABEL_89:
            v33 = *i;
            goto LABEL_91;
          }
          i += 4;
        }
      }
      for ( i = *(unsigned __int8 **)(v61 + 72); i; i += 4 )
      {
        if ( !*((_WORD *)i + 1) )
        {
          break;
        }
        if ( i[2] == v60 )
        {
          goto LABEL_89;
        }
      }
      v64 = aVkNumpad;
      while ( v24 != v60 )
      {
        v24 = *++v64;
        if ( !*v64 )
        {
          v33 = 0LL;
          goto LABEL_91;
        }
      }
      v33 = (unsigned int)v64 - (unsigned int)aVkNumpad + 71;
    }
LABEL_91:
    v34 = v66;
    if ( (_BYTE)v33 != (_BYTE)v66 )
    {
      v34 = 0;
    }
  }
  else
  {
    v34 = v66;
  }
  WORD6(v69[0]) = (unsigned __int8)a3;
  WORD5(v69[0]) = v34;
  HIWORD(v69[16]) = (a3 >> 7) & 2 | v22;
  v35 = (char *)v69 + 14;
  do
  {
    v36 = (unsigned __int64)(unsigned __int8)v17 >> 2;
    v37 = v17 & 3;
    if ( ((unsigned __int8)(1 << (2 * v37)) & *(_BYTE *)(v36 + SGDGetUserSessionState(v33) + 13992)) != 0 )
    {
      *v35 |= 0x80u;
    }
    v38 = SGDGetUserSessionState((unsigned int)(2 * v37));
    v33 = (unsigned int)(2 * v37 + 1);
    if ( ((unsigned __int8)(1 << (2 * v37 + 1)) & *(_BYTE *)(v38 + v36 + 13992)) != 0 )
    {
      *v35 |= 1u;
    }
    ++v17;
    ++v35;
  }
  while ( v17 < 256 );
  v39 = WORD2(v69[17]);
  v40 = 2LL;
  if ( (_BYTE)a3 == 0xE7 )
  {
    v39 = v34;
  }
  WORD2(v69[17]) = v39;
  v41 = v69;
  do
  {
    v42 = v41[1];
    *(_OWORD *)a11 = *v41;
    v43 = v41[2];
    *((_OWORD *)a11 + 1) = v42;
    v44 = v41[3];
    *((_OWORD *)a11 + 2) = v43;
    v45 = v41[4];
    *((_OWORD *)a11 + 3) = v44;
    v46 = v41[5];
    *((_OWORD *)a11 + 4) = v45;
    v47 = v41[6];
    *((_OWORD *)a11 + 5) = v46;
    v48 = v41[7];
    v41 += 8;
    *((_OWORD *)a11 + 6) = v47;
    a11 = (struct _MIT_KEYBOARD_INPUT_MESSAGE *)((char *)a11 + 128);
    *((_OWORD *)a11 - 1) = v48;
    --v40;
  }
  while ( v40 );
  v49 = v41[1];
  *(_OWORD *)a11 = *v41;
  v50 = v41[2];
  *((_OWORD *)a11 + 1) = v49;
  v51 = v41[3];
  *((_OWORD *)a11 + 2) = v50;
  v52 = v41[4];
  *((_OWORD *)a11 + 3) = v51;
  v53 = v41[5];
  *((_OWORD *)a11 + 4) = v52;
  *((_OWORD *)a11 + 5) = v53;
}
