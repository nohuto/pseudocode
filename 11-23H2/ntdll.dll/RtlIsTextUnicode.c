/*
 * XREFs of RtlIsTextUnicode
 * Callers:
 *     <none>
 * Callees:
 *     RtlpIsUtf8Process
 */

BOOLEAN RtlIsTextUnicode(PVOID Buffer, ULONG Size, PULONG Result)
{
  int v3; // r8d
  __int64 v4; // rcx
  int v5; // esi
  __int64 v6; // rdx
  int v7; // r15d
  int v8; // r13d
  int v9; // r14d
  unsigned int v10; // r12d
  unsigned int v11; // ebp
  unsigned int v12; // ebx
  unsigned int v13; // edx
  unsigned int v14; // ecx
  unsigned __int8 *v15; // r8
  PULONG v16; // r9
  unsigned int v17; // r10d
  ULONG v18; // r11d
  bool v19; // cc
  int v20; // edi
  _WORD *v21; // rbp
  unsigned int v22; // r9d
  unsigned int v23; // r11d
  unsigned int v24; // edx
  int v25; // eax
  int v26; // r15d
  unsigned int v27; // ebp
  unsigned int v28; // edx
  unsigned int v29; // eax
  unsigned int v30; // ecx
  unsigned int v31; // r9d
  unsigned int v32; // ecx
  unsigned int v33; // eax
  unsigned int v34; // esi
  bool v35; // zf
  unsigned int v36; // eax
  unsigned int v37; // esi
  unsigned int v38; // r10d
  bool v39; // al
  int v40; // r8d
  int v41; // ecx
  int v42; // edx
  int v43; // ecx
  int v44; // r8d
  int v45; // ecx
  int v46; // eax
  int v47; // ecx
  unsigned int v49; // r8d
  unsigned int v50; // eax
  __int16 v51; // dx
  unsigned int v52; // eax
  unsigned __int64 v53; // rax
  unsigned int v54; // ecx
  signed __int32 v55[8]; // [rsp+0h] [rbp-F8h] BYREF
  int v56; // [rsp+20h] [rbp-D8h]
  int v57; // [rsp+24h] [rbp-D4h]
  int v58; // [rsp+28h] [rbp-D0h]
  int v59; // [rsp+2Ch] [rbp-CCh]
  int v60; // [rsp+30h] [rbp-C8h]
  int v61; // [rsp+34h] [rbp-C4h]
  int v62; // [rsp+38h] [rbp-C0h]
  int v63; // [rsp+3Ch] [rbp-BCh]
  int v64; // [rsp+40h] [rbp-B8h]
  int v65; // [rsp+44h] [rbp-B4h]
  int v66; // [rsp+48h] [rbp-B0h]
  int v67; // [rsp+4Ch] [rbp-ACh]
  int v68; // [rsp+50h] [rbp-A8h]
  int v69; // [rsp+54h] [rbp-A4h]
  unsigned int v70; // [rsp+58h] [rbp-A0h]
  unsigned int v71; // [rsp+5Ch] [rbp-9Ch]
  unsigned int v72; // [rsp+60h] [rbp-98h]
  unsigned int v73; // [rsp+64h] [rbp-94h]
  int v74; // [rsp+68h] [rbp-90h]
  int v75; // [rsp+6Ch] [rbp-8Ch]
  int v76; // [rsp+70h] [rbp-88h]
  int v77; // [rsp+74h] [rbp-84h]
  int v78; // [rsp+78h] [rbp-80h]
  int v79; // [rsp+7Ch] [rbp-7Ch]
  int v80; // [rsp+80h] [rbp-78h]
  int v81; // [rsp+84h] [rbp-74h]
  int v82; // [rsp+88h] [rbp-70h]
  unsigned int v83; // [rsp+8Ch] [rbp-6Ch]
  unsigned __int8 *v84; // [rsp+90h] [rbp-68h]
  __int64 v85; // [rsp+98h] [rbp-60h]
  __int64 v86; // [rsp+A0h] [rbp-58h]
  bool v90; // [rsp+118h] [rbp+20h]

  v68 = 0;
  v60 = 0;
  v3 = (int)Buffer;
  v59 = 0;
  v57 = 0;
  v4 = Size >> 1;
  v5 = 0;
  v58 = 0;
  v6 = v4;
  v67 = 0;
  if ( (unsigned int)v4 > 0x100 )
  {
    v6 = 256LL;
  }
  v66 = 0;
  v7 = 0;
  v64 = 0;
  v8 = 0;
  v63 = 0;
  v61 = 0;
  v9 = 0;
  v62 = 0;
  v10 = 0;
  v65 = 0;
  v11 = 0;
  v56 = 0;
  v12 = 0;
  v73 = 0;
  v70 = 0;
  v72 = 0;
  v83 = v4;
  v90 = 0;
  v86 = 0LL;
  if ( !(unsigned __int8)RtlpIsUtf8Process(v4, v6, v3) )
  {
    _InterlockedOr(v55, 0);
    v90 = GlobalRtlNlsState.DBCSCodePage != 0;
    v86 = qword_1801847F0;
  }
  if ( !v13 )
  {
    goto LABEL_101;
  }
  v19 = v18 <= 2;
  if ( v18 != 2 )
  {
LABEL_7:
    if ( !v19 && v14 <= v17 && (v18 & 1) == 0 && (*(_WORD *)&v15[2 * v13 - 2] & 0xFF00) == 0 )
    {
      --v13;
    }
    goto LABEL_12;
  }
  if ( *(_WORD *)v15 )
  {
    if ( v15[1] )
    {
      v19 = 1;
      goto LABEL_7;
    }
LABEL_101:
    if ( v16 )
    {
      *v16 = 5;
    }
    return 0;
  }
LABEL_12:
  v20 = 3;
  if ( !v13 )
  {
    goto LABEL_37;
  }
  v21 = v15;
  v85 = v13;
  v22 = 0;
  v84 = v15;
  v23 = 0;
  while ( 1 )
  {
    v24 = (unsigned __int16)*v21;
    if ( v24 <= 0xD00 )
    {
      if ( v24 == 3328 )
      {
        ++v64;
      }
      else if ( *v21 )
      {
        switch ( v24 )
        {
          case 9u:
            v59 = v8 + 1;
            break;
          case 0xAu:
            v60 = v7 + 1;
            break;
          case 0xDu:
            v68 = ++v5;
            break;
          case 0x20u:
            ++v57;
            break;
          default:
            v25 = v56;
            switch ( v24 )
            {
              case 0x900u:
                ++v61;
                break;
              case 0xA00u:
                ++v63;
                break;
              case 0xA0Du:
                v25 = ++v56;
                break;
            }
            goto LABEL_26;
        }
      }
      else
      {
        ++v65;
      }
LABEL_39:
      v25 = v56;
      goto LABEL_26;
    }
    switch ( v24 )
    {
      case 0x2000u:
        ++v62;
        goto LABEL_39;
      case 0x2028u:
      case 0x2029u:
        goto LABEL_39;
      case 0x3000u:
        ++v58;
        goto LABEL_39;
      case 0xFEFFu:
        goto LABEL_39;
      case 0xFFFEu:
        ++v66;
        goto LABEL_39;
    }
    v25 = v56;
    if ( v24 == 0xFFFF )
    {
      ++v67;
    }
LABEL_26:
    v26 = v25;
    v69 = v61;
    v82 = v63;
    v81 = v64;
    v80 = v66;
    v79 = v67;
    v78 = v58;
    v77 = v57;
    v27 = v24 >> 8;
    v76 = v59;
    v28 = *v84;
    v75 = v60;
    v74 = v5;
    if ( v28 == 13 && v22 == 10 || v28 == 10 && v22 == 13 )
    {
      ++v12;
    }
    v29 = v27;
    v9 += (v28 == 0) + (v27 == 0);
    v30 = v22;
    if ( v27 > v22 )
    {
      v29 = v22;
      v30 = v27;
    }
    v31 = v73;
    v23 += v30 - v29;
    v73 = v28;
    v32 = v31;
    v33 = v28;
    v34 = v23;
    if ( v28 > v31 )
    {
      v33 = v31;
      v32 = v28;
    }
    v22 = v27;
    v21 = v84 + 2;
    v70 += v32 - v33;
    v35 = v85-- == 1;
    v84 += 2;
    if ( v35 )
    {
      break;
    }
    v5 = v68;
    v7 = v60;
    v8 = v59;
  }
  v18 = Size;
  v68 = v74;
  v60 = v75;
  v59 = v76;
  v57 = v77;
  v58 = v78;
  v67 = v79;
  v66 = v80;
  v64 = v81;
  v63 = v82;
  v36 = v22;
  v71 = v22;
  v16 = Result;
  v61 = v69;
  v56 = v26;
  if ( v28 != 13 )
  {
    v11 = v70;
    v10 = v34;
    goto LABEL_35;
  }
  v68 = v74;
  v60 = v75;
  v59 = v76;
  v57 = v77;
  v58 = v78;
  v67 = v79;
  v66 = v80;
  v64 = v81;
  v63 = v82;
  v36 = v71;
  v61 = v69;
  v11 = v70;
  v10 = v34;
  v56 = v26;
  if ( v71 == 10 )
  {
LABEL_98:
    ++v12;
  }
  else
  {
LABEL_35:
    if ( v28 == 10 && v36 == 13 )
    {
      goto LABEL_98;
    }
  }
  if ( v36 )
  {
    if ( v36 == 26 )
    {
      ++v12;
    }
  }
  else
  {
LABEL_37:
    --v9;
  }
  v37 = v72;
  v38 = 512;
  v39 = v90;
  if ( v18 <= 0x200 )
  {
    v38 = v18;
  }
  if ( v90 )
  {
    v49 = 0;
    if ( v38 )
    {
      do
      {
        v50 = v37 + 1;
        v51 = *(_WORD *)(v86 + 2LL * *((unsigned __int8 *)Buffer + v49));
        if ( !v51 )
        {
          v50 = v37;
        }
        v37 = v50;
        v52 = v49 + 1;
        if ( !v51 )
        {
          v52 = v49;
        }
        v49 = v52 + 1;
      }
      while ( v52 + 1 < v38 );
      v16 = Result;
      v39 = v90;
    }
  }
  if ( v11 < 0x7F )
  {
    if ( !v10 )
    {
      v40 = 1;
      goto LABEL_47;
    }
  }
  else
  {
    v40 = 0;
    if ( !v10 )
    {
      goto LABEL_47;
    }
  }
  v40 = 0;
  if ( !v11 )
  {
    v40 = 16;
  }
LABEL_47:
  if ( v39 && v37 && v16 && (*v16 & 0x400) != 0 )
  {
    v53 = 256LL;
    if ( v83 <= 0x100 )
    {
      v53 = (unsigned __int64)v18 >> 1;
    }
    v54 = (v53 >> 1) - 1;
    if ( v37 >= v54 / 3 )
    {
      v20 = (v37 < 2 * v54 / 3) + 1;
    }
    v40 |= 0x400u;
  }
  v41 = v40 | 2;
  if ( v20 * v10 >= v11 )
  {
    v41 = v40;
  }
  v42 = v41 | 0x20;
  if ( v20 * v11 >= v10 )
  {
    v42 = v41;
  }
  v43 = v42 | 4;
  if ( !(v68 + v60 + v59 + v58 + v57) )
  {
    v43 = v42;
  }
  v44 = v43 | 0x40;
  if ( !(v64 + v63 + v62 + v61) )
  {
    v44 = v43;
  }
  if ( v67 + v66 + v56 + v65 || (v45 = v44, v12) && v12 >= v38 / 0x28 )
  {
    v45 = v44 | 0x100;
  }
  v46 = v45 | 0x200;
  if ( (v18 & 1) == 0 )
  {
    v46 = v45;
  }
  v47 = v46 | 0x1000;
  if ( !v9 )
  {
    v47 = v46;
  }
  if ( *(_WORD *)Buffer == 0xFEFF )
  {
    v47 |= 8u;
  }
  else if ( *(_WORD *)Buffer == 0xFFFE )
  {
    v47 |= 0x80u;
  }
  if ( v16 )
  {
    *v16 &= v47;
    v47 = *v16;
  }
  return (v47 & 0xB08) == 8 || (v47 & 0xF0) == 0 && (v47 & 0xF00) == 0 && (v47 & 0xF00F) != 0;
}
