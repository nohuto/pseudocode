/*
 * XREFs of ProcessKeyboardInjectedInput
 * Callers:
 *     NtMITSynthesizeKeyboardInput
 *     ProcessKeyboardInjectedInputViaRim
 * Callees:
 *     __security_check_cookie
 *     VKFromVSC
 *     xxxProcessKeyEvent
 */

void __fastcall ProcessKeyboardInjectedInput(__int64 a1, __int64 *a2, struct _KEYBOARD_VIRTUAL_DEVICE_INFO *a3)
{
  unsigned __int8 v6; // r8
  __int16 v7; // cx
  __int16 v8; // dx
  __int16 v9; // ax
  __int16 v10; // cx
  __int64 v11; // rcx
  _WORD *v12; // rax
  int v13; // eax
  __int16 v14; // dx
  __int16 v15; // ax
  __int64 v16; // [rsp+30h] [rbp-30h] BYREF
  __int64 v17; // [rsp+38h] [rbp-28h]
  __int128 v18; // [rsp+40h] [rbp-20h]

  v16 = 0LL;
  v6 = 0;
  v18 = 0LL;
  if ( a2 )
  {
    v17 = *a2;
  }
  else
  {
    v17 = 0LL;
  }
  v7 = *(_WORD *)(a1 + 4);
  if ( (v7 & 0x60) != 0 )
  {
    v8 = WORD1(v16);
  }
  else
  {
    LOBYTE(v16) = *(_BYTE *)(a1 + 2);
    v6 = VKFromVSC((unsigned __int8 *)&v16, (v7 & 2) != 0 ? 0xE0 : 0);
    v8 = v6;
    WORD1(v16) = v6;
  }
  v9 = *(_WORD *)(a1 + 4);
  if ( (v9 & 0x40) != 0 )
  {
    v10 = *(_WORD *)(a1 + 2);
    v6 = *(_BYTE *)(a1 + 2);
    switch ( v10 )
    {
      case 16:
        v6 = -95;
        break;
      case 17:
        v6 = ((v9 & 2) != 0) | 0xA2;
        break;
      case 18:
        v6 = ((v9 & 2) != 0) | 0xA4;
        break;
    }
    v8 = v6 | 0x2000;
    *(_WORD *)(a1 + 2) = 0;
    WORD1(v16) = v8;
    v9 &= ~0x40u;
    *(_WORD *)(a1 + 4) = v9;
  }
  if ( (v9 & 1) != 0 )
  {
    v8 |= 0x8000u;
    WORD1(v16) = v8;
  }
  if ( (v9 & 0x20) != 0 )
  {
    LOWORD(v16) = *(_WORD *)(a1 + 2);
    v14 = ((v9 & 1) << 15) | 0x10E7 | v8;
  }
  else
  {
    if ( (v9 & 2) != 0 )
    {
      v15 = 256;
    }
    else
    {
      if ( (unsigned __int8)(v6 - 96) > 9u && v6 != 110 )
      {
        LODWORD(v11) = 0;
        v12 = &ausNumPadCvt;
        while ( v6 != *(_BYTE *)v12 )
        {
          v11 = (unsigned int)(v11 + 1);
          v12 = (_WORD *)((char *)&ausNumPadCvt + 2 * v11);
          if ( !*v12 )
          {
            goto LABEL_20;
          }
        }
      }
      v15 = 2048;
    }
    v14 = v15 | v8;
  }
  WORD1(v16) = v14;
LABEL_20:
  v13 = *(_DWORD *)(a1 + 8);
  *(_DWORD *)(a1 + 8) = 0;
  *(_QWORD *)&v18 = *(_QWORD *)a1;
  HIDWORD(v16) = v13;
  DWORD2(v18) = 0;
  xxxProcessKeyEvent((unsigned __int8 *)&v16, 0LL, 1u, 0, (__int64)a2, a3);
}
