/*
 * XREFs of Wow64RedirectKeyPathInternal @ 0x1800B4800
 * Callers:
 *     ConstructKernelKeyPath @ 0x18004BE80 (ConstructKernelKeyPath.c)
 * Callees:
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall Wow64RedirectKeyPathInternal(
        __int64 *a1,
        const UNICODE_STRING *a2,
        _UNICODE_STRING *a3,
        __int64 a4,
        int a5,
        __int16 a6)
{
  _UNICODE_STRING *v6; // r15
  USHORT *v8; // r9
  unsigned int v9; // ecx
  __int16 v10; // ax
  __int16 v11; // cx
  __int64 MaximumLength; // rbx
  __int16 v13; // di
  WCHAR *Heap; // rax
  USHORT *v15; // r8
  unsigned __int16 v16; // r9
  USHORT Length; // si
  unsigned __int16 *v18; // r11
  unsigned __int16 v19; // di
  unsigned __int16 v20; // r14
  __int64 v21; // r12
  WCHAR v22; // bx
  WCHAR v23; // ax
  int v24; // eax
  USHORT v25; // dx
  int v26; // r9d
  int v27; // r8d
  __int64 v28; // rcx
  int v29; // r8d
  int v30; // esi
  __int64 v31; // r9
  __int64 v32; // rcx
  PWCH Buffer; // r10
  __int64 *v34; // r8
  unsigned __int16 v35; // r12
  __int16 v36; // si
  char v37; // r13
  __int64 v38; // rcx
  unsigned __int16 v39; // r13
  unsigned __int16 v40; // ax
  PWCH v41; // r14
  unsigned __int16 v42; // di
  WCHAR v43; // r12
  WCHAR v44; // cx
  WCHAR v45; // bx
  __int64 *v46; // rax
  char v47; // dl
  __int64 *v48; // r8
  __int64 v49; // rsi
  __int64 v50; // rax
  unsigned __int16 v51; // dx
  unsigned __int16 v52; // r12
  int v53; // ebx
  char v54; // dl
  unsigned __int16 v55; // r10
  unsigned __int16 v56; // r14
  int v57; // r9d
  char v58; // al
  WCHAR *v59; // rcx
  __int64 v60; // rdx
  unsigned __int16 v61; // r12
  __int16 v62; // cx
  unsigned __int16 *v63; // r13
  USHORT v64; // cx
  unsigned __int16 v65; // bx
  unsigned __int16 v66; // si
  unsigned int v67; // ecx
  WCHAR v68; // di
  USHORT *v69; // r9
  unsigned int v70; // eax
  int v71; // r10d
  int i; // r8d
  __int64 v73; // rcx
  int v74; // r9d
  int v75; // r8d
  __int64 v76; // r10
  __int64 v77; // rcx
  NTSTATUS appended; // esi
  bool v80; // zf
  __int64 v81; // rdx
  __int64 v82; // rcx
  wchar_t *v83; // r8
  __int64 v84; // r10
  WCHAR v85; // cx
  __int64 v86; // rdx
  __int64 v87; // r10
  __int16 v88; // r9
  __int16 v89; // r8
  USHORT v90; // cx
  unsigned __int16 v91; // r11
  __int64 v92; // rax
  __int64 v93; // rdx
  int v94; // edx
  __int16 v95; // r9
  __int64 v96; // r12
  __int64 v97; // rax
  WCHAR *v98; // rbx
  WCHAR v99; // ax
  unsigned __int16 v100; // cx
  int v101; // ecx
  __int16 v102; // r8
  unsigned __int16 v103; // [rsp+10h] [rbp-10h] BYREF
  __int16 v104; // [rsp+12h] [rbp-Eh]
  unsigned __int16 *v105; // [rsp+18h] [rbp-8h]
  unsigned __int16 v106; // [rsp+20h] [rbp+0h]
  char v107; // [rsp+22h] [rbp+2h]
  __int16 v108; // [rsp+24h] [rbp+4h]
  char v109; // [rsp+26h] [rbp+6h]
  unsigned __int16 v110; // [rsp+28h] [rbp+8h]
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp+10h] BYREF
  unsigned __int16 v112; // [rsp+40h] [rbp+20h]
  __int16 v113; // [rsp+42h] [rbp+22h]
  unsigned __int16 *v114; // [rsp+48h] [rbp+28h]
  USHORT *v115; // [rsp+50h] [rbp+30h]
  __int64 *v116; // [rsp+58h] [rbp+38h]
  __int64 v117; // [rsp+60h] [rbp+40h]
  UNICODE_STRING Source; // [rsp+68h] [rbp+48h] BYREF
  PWCH p_Length; // [rsp+78h] [rbp+58h]
  __int64 v120; // [rsp+80h] [rbp+60h]
  __int64 *v121; // [rsp+88h] [rbp+68h]
  __int16 v122; // [rsp+90h] [rbp+70h] BYREF
  _WORD v123[7]; // [rsp+92h] [rbp+72h]

  v117 = a4;
  p_Length = &a3->Length;
  v116 = a1;
  *(_BYTE *)a4 = 0;
  v6 = a3;
  *(_DWORD *)(a4 + 2) = 0;
  *(_DWORD *)(a4 + 8) = 0;
  DestinationString = 0LL;
  Source = 0LL;
  if ( ((a5 - 256) & 0xFFFFFEFF) != 0 )
    return 3221225485LL;
  if ( a6 == 332 )
  {
    v8 = (USHORT *)&Wowx86NodeString;
    goto LABEL_4;
  }
  if ( a6 != 452 )
    return 3221225485LL;
  v8 = (USHORT *)&WowArmNodeString;
LABEL_4:
  v9 = *v8;
  v10 = a2->Length / *v8;
  v115 = v8;
  if ( v9 > 0x18 )
    v11 = v9 - 24;
  else
    v11 = 24 - v9;
  MaximumLength = a2->MaximumLength;
  v13 = v11 * v10;
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, MaximumLength + (unsigned __int16)(v11 * v10));
  *(_QWORD *)&DestinationString.Length = 0LL;
  *(_DWORD *)&DestinationString.MaximumLength = (unsigned __int16)(v13 + MaximumLength);
  DestinationString.Buffer = Heap;
  if ( !Heap )
    return 3221225495LL;
  RtlCopyUnicodeString(&DestinationString, a2);
  v15 = v115;
  v16 = 0;
  Length = DestinationString.Length;
  v18 = 0LL;
  v106 = 0;
  v114 = 0LL;
  if ( DestinationString.Length >= *v115 )
  {
    v19 = 0;
    if ( (DestinationString.Length & 0xFFFE) != 0 )
    {
      do
      {
        v20 = 0;
        if ( (*v15 & 0xFFFE) != 0 )
        {
          do
          {
            v21 = v19 + (unsigned int)v20;
            if ( (unsigned int)v21 >= Length >> 1 )
              break;
            v22 = RtlUpcaseUnicodeChar(*(_WORD *)(*((_QWORD *)v15 + 1) + 2LL * v20));
            v23 = RtlUpcaseUnicodeChar(DestinationString.Buffer[v21]);
            v15 = v115;
            Length = DestinationString.Length;
            if ( v23 != v22 )
              break;
            ++v20;
          }
          while ( v20 < (unsigned __int16)(*v115 >> 1) );
          v18 = v114;
          v16 = v106;
        }
        if ( v20 == *v15 >> 1 )
        {
          v81 = v19 + (unsigned int)v20;
          if ( (_DWORD)v81 == Length >> 1 || DestinationString.Buffer[v81] == 92 )
          {
            v105 = v18;
            ++v16;
            v103 = v19;
            v104 = v19 + v20;
            v18 = &v103;
            Length = DestinationString.Length;
            v106 = v16;
            v114 = &v103;
          }
        }
        ++v19;
      }
      while ( v19 < (unsigned __int16)(Length >> 1) );
      v6 = (_UNICODE_STRING *)p_Length;
      if ( v18 )
      {
        v24 = *v15;
        v25 = DestinationString.MaximumLength;
        if ( (unsigned __int16)v24 < 0x18u && Length + (unsigned int)v16 * (24 - v24) > DestinationString.MaximumLength )
        {
          appended = -2147483643;
          goto LABEL_75;
        }
        v26 = (DestinationString.MaximumLength >> 1) - 1;
        v27 = (Length >> 1) - 1;
        if ( v27 >= 0 )
        {
          do
          {
            if ( v18 && v27 < v18[1] )
            {
              v83 = L"e";
              v84 = 12LL;
              do
              {
                v85 = *v83--;
                v86 = v26--;
                DestinationString.Buffer[v86] = v85;
                --v84;
              }
              while ( v84 );
              v27 = *v18;
              v18 = (unsigned __int16 *)*((_QWORD *)v18 + 1);
            }
            else
            {
              v28 = v26--;
              DestinationString.Buffer[v28] = DestinationString.Buffer[v27];
            }
            --v27;
          }
          while ( v27 >= 0 );
          v25 = DestinationString.MaximumLength;
        }
        v29 = v26 + 1;
        v30 = 0;
        if ( v26 + 1 < v25 >> 1 )
        {
          v31 = v29;
          do
          {
            ++v31;
            v32 = v30;
            ++v29;
            ++v30;
            DestinationString.Buffer[v32] = DestinationString.Buffer[v31 - 1];
          }
          while ( v29 < DestinationString.MaximumLength >> 1 );
        }
        Length = 2 * v30;
        DestinationString.Length = Length;
      }
    }
  }
  Buffer = DestinationString.Buffer;
  v34 = v116;
  v35 = 1;
  v36 = Length >> 1;
  LODWORD(v114) = 0;
  v122 = 0;
  v113 = 0;
  v37 = 0;
  v107 = 0;
  p_Length = DestinationString.Buffer;
  v106 = 1;
LABEL_28:
  if ( v34 )
  {
    while ( 1 )
    {
      v38 = v34[3];
      v39 = v36;
      v40 = *((_WORD *)v34 + 8) >> 1;
      v41 = Buffer;
      v108 = v36;
      v109 = 0;
      v42 = 0;
      v121 = 0LL;
      v112 = 0;
      while ( 2 )
      {
        v110 = v40;
        v120 = v38;
        while ( 1 )
        {
LABEL_31:
          if ( v42 == v40 )
          {
            if ( v39 && *v41 != 92 )
            {
              if ( !v42 || *(_WORD *)(v38 + 2LL * v42 - 2) != 92 )
                break;
              v40 = v110;
            }
            v121 = v34;
            v112 = v36 - v39;
          }
          else if ( v42 > v40 )
          {
            goto LABEL_162;
          }
          if ( !v39 )
          {
LABEL_162:
            v47 = v109;
            goto LABEL_46;
          }
          if ( v42 == v40 )
            break;
          v43 = *v41;
          v44 = *(_WORD *)(v38 + 2LL * v42);
          if ( v44 == 42 )
          {
            v98 = v41;
            v99 = RtlUpcaseUnicodeChar(v43);
            v100 = v108;
            if ( v99 == 83 )
            {
              v98 = v41 + 1;
              v39 = v108 - 1;
              if ( v108 != 1 )
              {
                do
                {
                  if ( *v98 != 45 && (unsigned __int16)(*v98 - 48) > 9u )
                    break;
                  ++v98;
                  --v39;
                }
                while ( v39 );
                v100 = v108;
              }
            }
            v101 = v100 - v39;
            if ( v101 < 3 )
            {
              v39 = v108;
            }
            else
            {
              v41 = v98;
              v108 = v39;
            }
            if ( v101 < 3 )
              break;
          }
          else
          {
            v45 = RtlUpcaseUnicodeChar(v44);
            if ( v45 != RtlUpcaseUnicodeChar(v43) )
              break;
            if ( *v41 == 92 )
            {
              while ( 1 )
              {
                ++v41;
                v80 = v39-- == 1;
                v108 = v39;
                if ( v80 )
                  break;
                if ( *v41 != 92 )
                {
                  v40 = v110;
                  ++v42;
                  v38 = v120;
                  v34 = v116;
                  goto LABEL_31;
                }
              }
            }
            else
            {
              ++v41;
              v108 = --v39;
            }
          }
          v40 = v110;
          ++v42;
          v38 = v120;
          v34 = v116;
        }
        if ( *((_WORD *)v116 + 16) >= v42 )
        {
          v46 = (__int64 *)*v116;
          v116 = v46;
          if ( v46 )
          {
            v38 = v46[3];
            v34 = v116;
            v40 = *((_WORD *)v46 + 8) >> 1;
            continue;
          }
        }
        break;
      }
      v47 = 1;
LABEL_46:
      v48 = v121;
      if ( !v121 )
      {
        v49 = v117;
        v35 = v106;
        v37 = v107;
        if ( v47 )
          *(_DWORD *)(v117 + 8) |= 0x400u;
        goto LABEL_49;
      }
      v36 -= v112;
      v94 = *((_DWORD *)v121 + 9);
      v95 = v112 + v113;
      v113 += v112;
      Buffer = &p_Length[v112];
      p_Length = Buffer;
      if ( (v94 & 2) != 0 )
      {
        v96 = v106;
        v123[v106 - 1] = v95;
      }
      else
      {
        if ( (v94 & 4) == 0 )
        {
          v35 = v106;
          goto LABEL_111;
        }
        v96 = v106;
        v123[v106 - 1] = v95 - 12;
      }
      v123[v96] = v95;
      v35 = v96 + 2;
      v106 = v35;
LABEL_111:
      v97 = v117;
      v37 = v94 & 1;
      v107 = v94 & 1;
      if ( (v94 & 8) != 0 )
        *(_DWORD *)(v117 + 8) |= 1u;
      v34 = (__int64 *)v48[1];
      v116 = v34;
      if ( !v34 )
      {
        *(_DWORD *)(v97 + 8) |= 0x400u;
        goto LABEL_28;
      }
    }
  }
  v49 = v117;
LABEL_49:
  v50 = v35;
  v51 = 2;
  v52 = v35 + 1;
  v123[v50 - 1] = DestinationString.Length >> 1;
  while ( 1 )
  {
    if ( v51 >= v52 )
    {
      v53 = a5;
      goto LABEL_52;
    }
    if ( v123[v51 - 2] != v123[v51 - 1] )
      break;
    v51 += 2;
  }
  *(_DWORD *)(v49 + 8) |= 0xA00u;
  v53 = 512;
  a5 = 512;
LABEL_52:
  v54 = *(_BYTE *)v49;
  v55 = 2;
  v56 = 1;
  v57 = v52 - 2;
  if ( v57 > 2 )
  {
    do
    {
      if ( *((_WORD *)&v121 + v55 + 3) != v123[v55 - 1] )
        v54 = 1;
      v55 += 2;
    }
    while ( v55 < v57 );
  }
  *(_BYTE *)v49 = v54;
  if ( !v37 || v53 != 512 )
  {
    v58 = v54;
    if ( v52 <= 2u )
      goto LABEL_55;
    v102 = *((_WORD *)&v121 + v52 + 2);
    if ( *((_WORD *)&v121 + v52 + 1) == v102 || v102 == *((_WORD *)&v121 + v52 + 3) )
      goto LABEL_55;
    *(_BYTE *)v49 = 1;
    while ( 1 )
    {
LABEL_56:
      v59 = L"\\WOW6432Node";
      if ( v56 >= v52 )
      {
        v60 = v117;
        v61 = 0;
        v62 = 2 * v123[0];
        v63 = 0LL;
        *(_WORD *)(v117 + 2) = 2 * v123[0];
        *(_WORD *)(v60 + 4) = v6->Length - v62;
        v64 = v6->Length;
        if ( v6->Length < 0x18u )
        {
          appended = 0;
        }
        else
        {
          v65 = 0;
          if ( (v64 & 0xFFFE) != 0 )
          {
            do
            {
              v66 = 0;
              while ( 1 )
              {
                v67 = v65 + v66;
                if ( v67 >= v6->Length >> 1 )
                  break;
                v68 = RtlUpcaseUnicodeChar(v6->Buffer[v67]);
                if ( v68 == RtlUpcaseUnicodeChar(aWow6432node[v66]) && ++v66 < 0xCu )
                  continue;
                if ( v66 == 12 )
                {
                  v82 = (unsigned int)v65 + 12;
                  if ( (_DWORD)v82 == v6->Length >> 1 || v6->Buffer[v82] == 92 )
                  {
                    v105 = v63;
                    v104 = v65 + 12;
                    v63 = &v103;
                    v103 = v65;
                    ++v61;
                  }
                }
                break;
              }
              v64 = v6->Length;
              ++v65;
            }
            while ( v65 < (unsigned __int16)(v6->Length >> 1) );
          }
          if ( v63 )
          {
            v69 = v115;
            v70 = *v115;
            if ( v70 <= 0x18 || v64 + v61 * (v70 - 24) <= v6->MaximumLength )
            {
              v71 = (v6->MaximumLength >> 1) - 1;
              for ( i = (v64 >> 1) - 1; i >= 0; --i )
              {
                if ( v63 && i < v63[1] )
                {
                  v90 = *v69;
                  v91 = 0;
                  if ( (*v69 & 0xFFFE) != 0 )
                  {
                    do
                    {
                      v92 = v91++;
                      v93 = v71--;
                      v6->Buffer[v93] = *(_WORD *)(*((_QWORD *)v69 + 1) + 2 * (((unsigned __int64)v90 >> 1) - v92) - 2);
                      v90 = *v69;
                    }
                    while ( v91 < (unsigned __int16)(*v69 >> 1) );
                  }
                  i = *v63;
                  v63 = (unsigned __int16 *)*((_QWORD *)v63 + 1);
                }
                else
                {
                  v73 = v71--;
                  v6->Buffer[v73] = v6->Buffer[i];
                }
              }
              v74 = v71 + 1;
              v75 = 0;
              if ( v71 + 1 < v6->MaximumLength >> 1 )
              {
                v76 = v74;
                do
                {
                  ++v76;
                  v77 = v75;
                  ++v74;
                  ++v75;
                  v6->Buffer[v77] = v6->Buffer[v76 - 1];
                }
                while ( v74 < v6->MaximumLength >> 1 );
              }
              appended = 0;
              v6->Length = 2 * v75;
            }
            else
            {
              appended = -2147483643;
            }
          }
          else
          {
            appended = 0;
          }
        }
        goto LABEL_75;
      }
      v87 = *((unsigned __int16 *)&v121 + v56 + 3);
      v88 = v123[v56 - 1];
      v89 = v88 - v87;
      if ( v56 == 4 )
        goto LABEL_128;
      if ( v56 == 1 )
        goto LABEL_145;
      if ( v56 == 2 )
        break;
      if ( v56 == 3 || v56 == 5 )
        goto LABEL_145;
LABEL_102:
      appended = RtlAppendUnicodeStringToString(v6, &Source);
      if ( appended < 0 )
        goto LABEL_75;
LABEL_103:
      ++v56;
    }
    v59 = L"\\WOW6432Node";
LABEL_128:
    if ( v37 )
    {
      if ( v56 != v52 - 2 || a5 != 512 )
        goto LABEL_103;
      *(_DWORD *)&Source.Length = 1572888;
    }
    else
    {
      if ( v88 != *((_WORD *)&v121 + v52 + 3) )
        goto LABEL_103;
LABEL_145:
      Source.Length = 2 * v89;
      Source.MaximumLength = 2 * v89;
      v59 = &DestinationString.Buffer[v87];
    }
    Source.Buffer = v59;
    goto LABEL_102;
  }
  if ( v52 > 2u && *((_WORD *)&v121 + v52 + 1) == *((_WORD *)&v121 + v52 + 2) )
  {
    *(_BYTE *)v49 = 1;
    v54 = 1;
  }
  v58 = v54;
LABEL_55:
  if ( v58 )
    goto LABEL_56;
  appended = (int)v114;
LABEL_75:
  if ( DestinationString.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Buffer);
  return (unsigned int)appended;
}
