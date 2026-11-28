/*
 * XREFs of sub_180023A70 @ 0x180023A70
 * Callers:
 *     sub_1800239A4 @ 0x1800239A4 (sub_1800239A4.c)
 * Callees:
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     LocalAlloc @ 0x180022600 (LocalAlloc.c)
 *     sub_18002303C @ 0x18002303C (sub_18002303C.c)
 *     sub_18002343C @ 0x18002343C (sub_18002343C.c)
 *     sub_180023F38 @ 0x180023F38 (sub_180023F38.c)
 *     sub_1800240AC @ 0x1800240AC (sub_1800240AC.c)
 *     StrCmpNIW @ 0x18003A710 (StrCmpNIW.c)
 *     sub_18005C450 @ 0x18005C450 (sub_18005C450.c)
 *     sub_18007A3A0 @ 0x18007A3A0 (sub_18007A3A0.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 *     sub_180135C4C @ 0x180135C4C (sub_180135C4C.c)
 */

unsigned __int16 *__fastcall sub_180023A70(__int64 a1, unsigned __int16 *a2, __int64 a3, _DWORD *a4)
{
  int v5; // r15d
  unsigned __int16 v9; // bx
  int v10; // eax
  unsigned __int8 v11; // bp
  __int16 v12; // dx
  unsigned int v13; // ecx
  unsigned int v14; // edx
  unsigned __int16 v15; // cx
  int v16; // eax
  __int64 v18; // rcx
  unsigned int v19; // ebx
  wchar_t **v20; // r14
  __int64 v21; // r8
  unsigned int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int16 v25; // ax
  __int16 v26; // ax
  __int16 v27; // dx
  __int64 v28; // rcx
  HLOCAL v29; // rax
  HLOCAL v30; // rbx
  int v31; // eax

  v5 = 0;
  while ( 1 )
  {
    v9 = *a2;
    if ( !(unsigned int)sub_1800240AC(*a2) )
      break;
    ++a2;
  }
  while ( 1 )
  {
    if ( v9 > 0x5Cu )
      goto LABEL_4;
    if ( !v9 )
      goto LABEL_33;
    if ( v9 == 47 || v9 == 92 )
    {
      v5 = 1;
LABEL_4:
      if ( v9 <= 0x20u )
      {
        if ( !*(_DWORD *)(a3 + 12) )
          *(_DWORD *)(a3 + 12) = *(_DWORD *)(a3 + 4);
      }
      else
      {
        *(_DWORD *)(a3 + 12) = 0;
      }
      v10 = *(_DWORD *)(a3 + 40);
      if ( v10 != 2 )
      {
        v16 = v10 - 1;
        if ( v16 )
        {
          if ( v9 == 32 && v16 == 2 )
          {
            sub_18007A3A0(a3, 37LL);
            sub_18007A3A0(a3, 50LL);
            sub_18007A3A0(a3, 48LL);
            goto LABEL_17;
          }
        }
        else if ( *(_DWORD *)(a3 + 48) )
        {
          if ( sub_18002343C(v9, 2u) )
          {
            if ( !*(_WORD *)(a3 + 56) )
            {
              *(_WORD *)(a3 + 56) = v9;
              goto LABEL_17;
            }
            v25 = ((__int64 (*)(void))sub_18005C450)();
            v26 = sub_18005C450(v9, (unsigned __int16)(16 * v25));
            v9 = v26 + v27;
            sub_180135C4C(a3, (unsigned __int16)(v26 + v27));
            *(_DWORD *)(a3 + 48) = 0;
            if ( v9 == 92 )
            {
              if ( *(_DWORD *)(a3 + 44) )
              {
                *(_DWORD *)(a3 + 44) = 0;
                sub_18007A3A0(v28, 92LL);
                *(_DWORD *)(a3 + 44) = 1;
                goto LABEL_17;
              }
              goto LABEL_15;
            }
          }
          else
          {
            sub_18007A3A0(a3, 37LL);
            v24 = *(unsigned __int16 *)(a3 + 56);
            if ( (_WORD)v24 )
              sub_18007A3A0(a3, v24);
            *(_DWORD *)(a3 + 48) = 0;
          }
        }
        else if ( v9 == 37 )
        {
          *(_DWORD *)(a3 + 48) = 1;
          *(_WORD *)(a3 + 56) = 0;
          goto LABEL_17;
        }
LABEL_13:
        if ( !*(_DWORD *)(a3 + 44) )
          goto LABEL_15;
        goto LABEL_14;
      }
      if ( v9 == 47 )
        goto LABEL_13;
      if ( v9 == 92 )
      {
        if ( *(_DWORD *)(a3 + 44) )
        {
LABEL_14:
          if ( v9 == 92 )
          {
            v12 = 47;
LABEL_16:
            *(_WORD *)(*(_QWORD *)(a3 + 576) + 2LL * (unsigned int)(*(_DWORD *)(a3 + 4) - 1)) = v12;
            v13 = *(_DWORD *)(a3 + 4);
            v14 = *(_DWORD *)(a3 + 24);
            *(_DWORD *)(a3 + 4) = v13 + 1;
            if ( v13 + 1 > v14 )
            {
              if ( !*(_DWORD *)(a3 + 52) )
              {
                v29 = LocalAlloc(0x40u, 4LL * v14);
                v30 = v29;
                v13 = *(_DWORD *)(a3 + 4) - 1;
                if ( v29 )
                {
                  memcpy(v29, *(const void **)(a3 + 576), 2LL * v13);
                  if ( *(_DWORD *)(a3 + 24) > 0x100u )
                    LocalFree(*(HLOCAL *)(a3 + 576));
                  v31 = *(_DWORD *)(a3 + 24);
                  *(_QWORD *)(a3 + 576) = v30;
                  *(_DWORD *)(a3 + 24) = 2 * v31;
                  goto LABEL_17;
                }
                *(_DWORD *)(a3 + 52) = 1;
              }
              *(_DWORD *)(a3 + 4) = v13;
            }
            do
            {
LABEL_17:
              v15 = a2[1];
              ++a2;
            }
            while ( ((v15 - 9) & 0xFFFA) == 0 && v15 != 14 );
            goto LABEL_18;
          }
LABEL_15:
          v12 = v9;
          goto LABEL_16;
        }
      }
      else
      {
        if ( v9 > 0xFFu )
        {
          v11 = v9;
          goto LABEL_12;
        }
        if ( (unsigned __int16)(v9 - 32) > 0x5Fu )
        {
          v11 = v9;
          goto LABEL_44;
        }
      }
      v11 = v9;
      if ( (byte_1802CBB60[2 * v9] & 9) != 0 )
      {
LABEL_12:
        if ( v9 == 37 && (*(_DWORD *)(a3 + 36) & 0x1000) != 0 )
          goto LABEL_44;
        goto LABEL_13;
      }
LABEL_44:
      sub_18007A3A0(a3, 37LL);
      sub_18007A3A0(a3, a0123456789abcd_1[v11 >> 4]);
      sub_18007A3A0(a3, a0123456789abcd_1[v11 & 0xF]);
      goto LABEL_17;
    }
    if ( v9 == 63 )
      break;
    if ( v9 != 35 )
      goto LABEL_4;
    if ( *(_DWORD *)(a1 + 16) != 9 )
      goto LABEL_33;
    v19 = 0;
    v20 = &off_180285098;
    do
    {
      v21 = *((unsigned int *)v20 + 2);
      v22 = *(_DWORD *)(a3 + 4);
      if ( v22 > (unsigned int)v21 && !StrCmpNIW((PCWSTR)(*(_QWORD *)(a3 + 576) - 2LL + 2 * (v22 - v21)), *v20, v21) )
        break;
      ++v19;
      v20 += 3;
    }
    while ( v19 < 0x13 );
    if ( v19 != 19 )
      goto LABEL_33;
    sub_180023F38(a3, *a2);
    a2 = sub_18002303C(v23, a2 + 1);
LABEL_18:
    if ( v5 )
      return a2;
    v9 = *a2;
  }
  if ( *(_DWORD *)(a1 + 16) != 9 )
    goto LABEL_33;
  if ( !*(_DWORD *)(a1 + 32) )
  {
    sub_18007A3A0(a3, 63LL);
    a2 = sub_18002303C(v18, a2 + 1);
    goto LABEL_18;
  }
  a2 = (unsigned __int16 *)&unk_18034B34C;
LABEL_33:
  *a4 = 0;
  return a2;
}
