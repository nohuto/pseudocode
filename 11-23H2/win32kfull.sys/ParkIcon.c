/*
 * XREFs of ParkIcon
 * Callers:
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     NtUserGetWindowMinimizeRect
 * Callees:
 *     ?IsTrayWindow@@YA_NPEAUtagWND@@W4TrayCheckOption@@@Z
 *     _GetProp
 *     GetRect
 *     InternalGetRealClientRect
 *     IntersectRect
 */

int __fastcall ParkIcon(struct tagWND *a1, LONG *a2)
{
  int v4; // r14d
  int v5; // r13d
  int v6; // edx
  LONG v7; // esi
  LONG v8; // ebx
  LONG v9; // r15d
  LONG v10; // edi
  int v11; // r13d
  __int64 Prop; // rax
  const struct tagWND *v13; // r14
  int v14; // r12d
  int v15; // esi
  int v16; // r15d
  char v17; // cl
  LONG v18; // ecx
  LONG v19; // eax
  int v21; // [rsp+30h] [rbp-39h]
  int v22; // [rsp+34h] [rbp-35h]
  tagRECT rcDst; // [rsp+38h] [rbp-31h] BYREF
  RECT rcSrc2; // [rsp+48h] [rbp-21h] BYREF
  int v25; // [rsp+58h] [rbp-11h]
  LONG v26; // [rsp+5Ch] [rbp-Dh]
  LONG v27; // [rsp+60h] [rbp-9h]
  int v28; // [rsp+64h] [rbp-5h]
  int v29; // [rsp+68h] [rbp-1h]
  __int64 v30; // [rsp+70h] [rbp+7h]
  const struct tagWND **v31; // [rsp+78h] [rbp+Fh]
  int v34; // [rsp+E0h] [rbp+77h]
  int v35; // [rsp+E8h] [rbp+7Fh]

  *(_QWORD *)&rcSrc2.left = 0LL;
  rcDst = 0LL;
  v4 = *(_DWORD *)(gpsi + 2084LL);
  v5 = *(_DWORD *)(gpsi + 2088LL);
  v29 = v4;
  v25 = v5;
  if ( IsTrayWindow(a1, 1) )
  {
    LODWORD(Prop) = -32000;
    *a2 = -32000;
    a2[1] = -32000;
    return Prop;
  }
  v31 = (const struct tagWND **)*((_QWORD *)a1 + 13);
  InternalGetRealClientRect((const struct tagWND *)v31, (__int64)&rcDst, 1, 0LL, 1);
  v6 = *(_DWORD *)(gpsi + 2120LL);
  if ( (v6 & 1) != 0 )
  {
    v7 = rcDst.right - v4;
    v35 = -v4;
  }
  else
  {
    v7 = rcDst.left + *(_DWORD *)(gpsi + 2084LL) - *(_DWORD *)(gpsi + 2124LL);
    v35 = v4;
  }
  v26 = v7;
  v8 = v7;
  rcSrc2.left = v7;
  if ( (v6 & 2) != 0 )
  {
    v9 = rcDst.top + *(_DWORD *)(gpsi + 2088LL) - *(_DWORD *)(gpsi + 2128LL);
    v21 = v5;
  }
  else
  {
    v9 = rcDst.bottom - v5;
    v21 = -v5;
  }
  rcSrc2.top = v9;
  v10 = v9;
  v27 = v9;
  if ( (v6 & 4) != 0 )
  {
    v11 = rcDst.bottom / v5;
    if ( v11 < 1 )
    {
      v11 = 1;
    }
    v30 = 0LL;
  }
  else
  {
    v30 = 1LL;
    v11 = rcDst.right / v4;
    if ( rcDst.right / v4 < 1 )
    {
      v11 = 1;
    }
  }
  v28 = v11;
  v22 = 0;
  v34 = v11;
  do
  {
    rcSrc2.right = v8 + v4;
    rcSrc2.bottom = v10 + v25;
    LODWORD(Prop) = (_DWORD)v31;
    v13 = v31[14];
    if ( !v13 )
    {
      break;
    }
    v14 = v29;
    v15 = v25;
    v16 = v22;
    do
    {
      Prop = *((_QWORD *)v13 + 5);
      v17 = *(_BYTE *)(Prop + 31);
      if ( (v17 & 0x10) == 0 || v13 == a1 )
      {
        goto LABEL_13;
      }
      if ( (v17 & 0x20) != 0 )
      {
        GetRect(v13, (__int64)&rcDst, 66);
      }
      else
      {
        Prop = GetProp((__int64)v13, atomCheckpointProp, 1u);
        if ( !Prop || (*(_BYTE *)(Prop + 48) & 0x21) != 0x21 )
        {
          goto LABEL_13;
        }
        v18 = *(_DWORD *)(Prop + 32);
        v19 = *(_DWORD *)(Prop + 36);
        rcDst.left = v18;
        rcDst.top = v19;
        rcDst.bottom = v15 + v19;
        rcDst.right = v14 + v18;
      }
      ++v16;
      LODWORD(Prop) = IntersectRect(&rcDst, &rcDst, &rcSrc2);
      if ( (_DWORD)Prop )
      {
        break;
      }
LABEL_13:
      v13 = (const struct tagWND *)*((_QWORD *)v13 + 11);
    }
    while ( v13 );
    v22 = v16;
    if ( !v13 )
    {
      break;
    }
    if ( --v34 )
    {
      if ( v30 )
      {
        v8 += v35;
        rcSrc2.left = v8;
      }
      else
      {
LABEL_33:
        v10 += v21;
        rcSrc2.top = v10;
      }
    }
    else
    {
      v34 = v28;
      if ( v30 )
      {
        v8 = v26;
        rcSrc2.left = v26;
        goto LABEL_33;
      }
      v8 += v35;
      rcSrc2.top = v27;
      rcSrc2.left = v8;
      v10 = v27;
    }
    v4 = v29;
  }
  while ( v16 < 5000 );
  *a2 = v8;
  a2[1] = v10;
  return Prop;
}
