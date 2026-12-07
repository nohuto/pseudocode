/*
 * XREFs of ?xxxNumpadCursor@@YAHPEAUtagKE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ApiSetEditionIsSAS
 *     xxxKeyEventEx
 */

__int64 __fastcall xxxNumpadCursor(struct tagKE *a1)
{
  _WORD *v2; // r14
  __int64 v3; // rcx
  __int16 v4; // ax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  void *v11; // rdi
  unsigned int v12; // esi
  unsigned __int16 v13; // bx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  char v20; // bl
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  void *v24; // rdi
  unsigned int v25; // esi
  unsigned __int16 v26; // bx
  __int64 v27; // rcx
  __int64 v28; // rax
  unsigned __int8 *v29; // rax
  int v30; // ecx
  __int64 v31; // rdx
  int v32; // [rsp+88h] [rbp+10h] BYREF

  v2 = (_WORD *)((char *)a1 + 2);
  if ( *(_BYTE *)(SGDGetUserSessionState(a1) + 13834) )
  {
    if ( *(_BYTE *)(SGDGetUserSessionState(v3) + 13834) == *(_BYTE *)v2 )
    {
      v7 = (unsigned __int16)*v2;
      if ( (v7 & 0x8000u) != 0LL )
      {
        xxxKeyEventEx(
          v7,
          *(unsigned __int8 *)a1,
          *((_DWORD *)a1 + 1),
          0LL,
          *((void **)a1 + 1),
          (unsigned __int16 *)a1 + 8,
          0,
          0,
          0LL,
          0LL);
        *(_BYTE *)(SGDGetUserSessionState(v8) + 13834) = 0;
        v10 = *(unsigned __int16 *)(SGDGetUserSessionState(v9) + 13836);
        *v2 = v10;
        *(_BYTE *)a1 = *(_BYTE *)(SGDGetUserSessionState(v10) + 13838);
      }
      return 1LL;
    }
    v11 = (void *)*((_QWORD *)a1 + 1);
    v12 = *((_DWORD *)a1 + 1);
    v13 = *(unsigned __int8 *)(SGDGetUserSessionState(v6) + 13838) | 0x200;
    v15 = SGDGetUserSessionState(v14);
    xxxKeyEventEx(*(unsigned __int16 *)(v15 + 13836), v13, v12, 0LL, v11, (unsigned __int16 *)a1 + 8, 0, 0, 0LL, 0LL);
    *(_BYTE *)(SGDGetUserSessionState(v16) + 13834) = 0;
  }
  v4 = *v2;
  if ( (*v2 & 0x800) != 0 )
  {
    v32 = 0;
    if ( !(unsigned int)ApiSetEditionIsSAS(v4, (__int64)&v32)
      && ((*(_BYTE *)(SGDGetUserSessionState(v17) + 14092) & 2) != 0
       || gptiForeground && (*((_DWORD *)gptiForeground + 320) & 0x800000) != 0) )
    {
      if ( (*(_BYTE *)(SGDGetUserSessionState(v18) + 14060) & 1) != 0 )
      {
        v20 = *(_BYTE *)v2;
        *(_BYTE *)(SGDGetUserSessionState(v19) + 13834) = v20;
        if ( (*(_BYTE *)(SGDGetUserSessionState(v21) + 14096) & 4) != 0 )
        {
          *(_WORD *)(SGDGetUserSessionState(v22) + 13836) = 417;
          *(_BYTE *)(SGDGetUserSessionState(417LL) + 13838) = 54;
        }
        else
        {
          *(_WORD *)(SGDGetUserSessionState(v22) + 13836) = 160;
          *(_BYTE *)(SGDGetUserSessionState(160LL) + 13838) = 42;
        }
        v24 = (void *)*((_QWORD *)a1 + 1);
        v25 = *((_DWORD *)a1 + 1);
        v26 = *(unsigned __int8 *)(SGDGetUserSessionState(v23) + 13838) | 0x200;
        v28 = SGDGetUserSessionState(v27);
        xxxKeyEventEx(*(_WORD *)(v28 + 13836) | 0x8000u, v26, v25, 0LL, v24, (unsigned __int16 *)a1 + 8, 0, 0, 0LL, 0LL);
      }
      else if ( (*v2 & 0x2000) == 0 )
      {
        v29 = ausNumPadCvt;
        v30 = 0;
        v31 = 0LL;
        while ( *v29 != (unsigned __int8)*v2 )
        {
          ++v31;
          ++v30;
          v29 = &ausNumPadCvt[2 * v31];
          if ( !*(_WORD *)v29 )
          {
            return 1LL;
          }
        }
        *(_BYTE *)v2 = 0;
        *v2 |= ausNumPadCvt[2 * v30 + 1];
      }
    }
  }
  return 1LL;
}
