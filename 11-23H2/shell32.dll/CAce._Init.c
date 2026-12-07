/*
 * XREFs of ?_Init@CAce@@AEAAJPEAXKEEG0@Z
 * Callers:
 *     ?_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z
 *     ?Init@CAce@@QEAAJPEAXKEE@Z
 * Callees:
 *     ?AllocAndCopySid@@YAJPEAXPEAPEAX@Z
 *     memcpy_0
 */

__int64 __fastcall CAce::_Init(
        CAce *this,
        void *a2,
        int a3,
        char a4,
        unsigned __int8 a5,
        unsigned __int16 a6,
        void *Src)
{
  int v12; // edi
  DWORD v13; // eax
  SIZE_T v14; // rdx
  HLOCAL v15; // rax
  bool v16; // zf
  unsigned int v17; // eax

  if ( !a2 )
  {
    return 2147942487LL;
  }
  v12 = AllocAndCopySid(a2, (void **)this + 1);
  if ( v12 >= 0 )
  {
    if ( !Src )
    {
      goto LABEL_8;
    }
    v13 = GetLengthSid(a2) + 8;
    if ( a6 <= v13 )
    {
      goto LABEL_8;
    }
    v14 = a6 - v13;
    *((_DWORD *)this + 6) = v14;
    v15 = LocalAlloc(0x40u, v14);
    *((_QWORD *)this + 2) = v15;
    if ( v15 )
    {
      memcpy_0(v15, Src, *((unsigned int *)this + 6));
LABEL_8:
      *(_BYTE *)this = a5;
      *((_DWORD *)this + 1) = a3;
      *((_BYTE *)this + 1) = a4;
      *((_WORD *)this + 1) = a6;
      RtlMapGenericMask((PACCESS_MASK)this + 1, (PGENERIC_MAPPING)&GenericMapping);
      v16 = *(_BYTE *)this == 0;
      v17 = 0x80000000;
      *((_DWORD *)this + 7) = 0x80000000;
      if ( v16 || *(_BYTE *)this == 9 )
      {
        v17 = -2147483647;
        *((_DWORD *)this + 7) = -2147483647;
      }
      if ( (*((_BYTE *)this + 1) & 0x10) != 0 )
      {
        *((_DWORD *)this + 7) = v17 | 0x20;
      }
      return (unsigned int)v12;
    }
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
