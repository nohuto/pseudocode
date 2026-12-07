/*
 * XREFs of ?ProbeAndReadFD_KERNINGPAIR@@YAPEAU_FD_KERNINGPAIR@@PEBU1@H_K@Z
 * Callers:
 *     ?UMPDDrvQueryFontTree@@YAPEAXPEAUDHPDEV__@@_KKKPEAK@Z
 * Callees:
 *     ??9@YA_NAEBU_FD_KERNINGPAIR@@0@Z
 *     memmove
 */

struct _FD_KERNINGPAIR *__fastcall ProbeAndReadFD_KERNINGPAIR(
        const struct _FD_KERNINGPAIR *Src,
        int a2,
        unsigned __int64 a3)
{
  unsigned int v4; // ebx
  __int64 v5; // r8
  unsigned int v6; // eax
  void *v7; // rdi
  __int64 v8; // r8
  int v10; // [rsp+68h] [rbp+20h] BYREF
  __int16 v11; // [rsp+6Ch] [rbp+24h]

  v10 = 0;
  v11 = 0;
  v4 = 0;
  if ( !a2 )
  {
    if ( ((unsigned __int8)Src & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    if ( (unsigned __int64)&Src[1] > MmUserProbeAddress || &Src[1] < Src )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
  }
  while ( a3 >= 6 )
  {
    v5 = a3 - 6;
    v6 = v4 + 1;
    if ( v4 + 1 < v4 )
    {
      break;
    }
    ++v4;
    if ( !operator!=(&Src[v6 - 1].wcFirst, &v10, v5) )
    {
      goto LABEL_12;
    }
  }
  v4 = 0;
LABEL_12:
  if ( v4 - 1 > 0x682AA9 )
  {
    return 0LL;
  }
  v7 = 6 * v4 ? (void *)Win32AllocPoolZInit(6 * v4, 1886221639LL) : 0LL;
  if ( !v7 )
  {
    return 0LL;
  }
  memmove(v7, Src, 6LL * v4);
  if ( operator!=((_WORD *)v7 + 3 * v4 - 3, &v10, v8) )
  {
    Win32FreePool(v7);
    return 0LL;
  }
  return (struct _FD_KERNINGPAIR *)v7;
}
