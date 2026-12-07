/*
 * XREFs of MiValidateExistingImage
 * Callers:
 *     MiShareExistingControlArea
 * Callees:
 *     _guard_dispatch_icall
 *     MiRelocateImageAgain
 *     MiValidateSectionSigningPolicy
 *     SeGetImageRequiredSigningLevel
 */

__int64 __fastcall MiValidateExistingImage(unsigned int *a1)
{
  ULONG_PTR v1; // r15
  char v2; // r14
  void *v3; // r12
  char v4; // di
  int v6; // edx
  __int64 result; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // ecx
  __int64 v11; // r13
  unsigned int v12; // esi
  __int64 v13; // rcx
  unsigned int v14; // ebp
  int Blink; // ebp
  char v16; // r9
  _BYTE *v17; // rsi
  __int64 v18; // r8
  __int64 v19; // r9
  int v20; // eax
  int v21; // eax
  char v22; // cl
  __int64 v23; // [rsp+80h] [rbp+8h] BYREF

  v1 = *((_QWORD *)a1 + 8);
  v2 = 0;
  v3 = (void *)*((_QWORD *)a1 + 7);
  v4 = 0;
  if ( (*(_DWORD *)(v1 + 56) & 0x800) != 0 && (*a1 & 0x100000) != 0 )
  {
    dword_140C658D0 = 12;
    return 3221226547LL;
  }
  if ( (*a1 & 0x40) != 0 )
  {
    v6 = 2;
  }
  else
  {
    v6 = (*a1 & 0x20) != 0;
  }
  result = MiRelocateImageAgain(*((_QWORD *)a1 + 8), v6);
  if ( (int)result < 0 )
  {
    dword_140C658D0 = 13;
    return result;
  }
  v8 = *a1;
  v9 = 6LL;
  if ( (v8 & 0x100) != 0 )
  {
    v10 = 4;
  }
  else if ( (v8 & 0x20) != 0 )
  {
    v10 = 1;
  }
  else if ( (v8 & 0x10) != 0 )
  {
    v10 = (*a1 & 0x1000) != 0 ? 8 : 2;
  }
  else
  {
    v10 = 0;
  }
  v11 = *(_QWORD *)v1;
  v12 = v10 | 0x10;
  if ( (v8 & 0x800) == 0 )
  {
    v12 = v10;
  }
  v13 = (unsigned int)v8;
  if ( (v8 & 0x400) != 0 && (v8 & 0x10) == 0 )
  {
    Blink = (int)KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink;
    LOBYTE(v9) = *((_BYTE *)a1 + 24);
    v16 = *(_BYTE *)(v11 + 15) >> 4;
    LOBYTE(v23) = 0;
    result = SeGetImageRequiredSigningLevel(v3, v12, v9, v16, (char *)&v23);
    if ( (int)result < 0 )
    {
      dword_140C658D0 = 14;
      return result;
    }
    v13 = *a1;
    if ( (v13 & 0x800) == 0 )
    {
      if ( *((_BYTE *)a1 + 24) && (Blink & 0x800000) != 0 )
      {
        v4 = 1;
      }
      if ( (Blink & 0x1000000) != 0 )
      {
        v2 = 8;
      }
      else
      {
        v2 = 0;
        if ( (Blink & 0x2000000) != 0 )
        {
          v2 = 6;
        }
      }
    }
    *((_BYTE *)a1 + 24) = v23;
  }
  if ( (v13 & 0x100000) != 0 )
  {
    v12 |= 0x40000000u;
    if ( !*((_BYTE *)a1 + 24) )
    {
      *((_BYTE *)a1 + 24) = 4;
    }
  }
  v14 = v12 | 0x20000000;
  if ( (v13 & 0x800000) == 0 )
  {
    v14 = v12;
  }
  if ( (v13 & 0x400) != 0 )
  {
    if ( (v13 & 0x10) != 0 )
    {
      goto LABEL_43;
    }
    v17 = (_BYTE *)(v11 + 15);
    v18 = *(unsigned __int8 *)(v11 + 15);
    LOBYTE(v8) = *((_BYTE *)a1 + 24);
    if ( qword_140C37A98 )
    {
      v19 = ((unsigned int)v18 >> 1) & 7;
      LOBYTE(v18) = (unsigned __int8)v18 >> 4;
      v20 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, _QWORD, void *))qword_140C37A98)(
              v14,
              v8,
              v18,
              v19,
              *((_QWORD *)a1 + 20),
              v3);
      LOBYTE(v8) = *((_BYTE *)a1 + 24);
      LOBYTE(v18) = *v17;
      if ( v20 )
      {
        goto LABEL_43;
      }
    }
    if ( !qword_140C37A40
      || (LOBYTE(v13) = (unsigned __int8)v18 >> 4, !(unsigned int)qword_140C37A40(v13, v8))
      || (v14 & 0x40000000) != 0 && (*(_DWORD *)(v1 + 92) & 0xC0000) != 0x80000
      || (*v17 & 0xF0) == 0 && *(char *)(*(_QWORD *)(v11 + 56) + 46LL) < 0 )
    {
LABEL_43:
      v4 |= 2u;
      v17 = (_BYTE *)(v11 + 15);
    }
    v21 = (int)qword_140C37A40;
    if ( qword_140C37A40 )
    {
      LOBYTE(v8) = v2;
      LOBYTE(v13) = *v17 >> 4;
      v21 = qword_140C37A40(v13, v8);
    }
    v22 = v4 | 4;
    if ( v21 )
    {
      v22 = v4;
    }
    v4 = v22;
    if ( (*a1 & 0x10000000) != 0 )
    {
      v4 = v22 | 8;
    }
  }
  result = MiValidateSectionSigningPolicy(
             1u,
             (ULONG_PTR)v3,
             v1,
             a1[42],
             *((_QWORD *)a1 + 20),
             v14,
             v4,
             *((_BYTE *)a1 + 24),
             v2);
  if ( (int)result < 0 )
  {
    dword_140C658D0 = 15;
  }
  return result;
}
