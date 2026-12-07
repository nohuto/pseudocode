/*
 * XREFs of MiInitializeCreateSectionPacket
 * Callers:
 *     MiCreateSection
 * Callees:
 *     MiHugePagesSupported
 *     MiMakeProtectionMask
 *     PsDereferencePartition
 *     PsReferencePartitionByHandle
 */

__int64 __fastcall MiInitializeCreateSectionPacket(
        int *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        char a6,
        __int64 a7,
        unsigned __int8 a8,
        unsigned __int64 a9,
        __int64 a10,
        char a11,
        unsigned int a12,
        _BYTE *a13)
{
  unsigned int v13; // edi
  _BYTE *v15; // r8
  unsigned int v16; // ecx
  unsigned int ProtectionMask; // eax
  __int64 v18; // r8
  unsigned int v19; // ecx
  __int64 result; // rax
  int v21; // ecx
  int v22; // eax
  unsigned int v23; // edi
  int v24; // eax
  char v25; // al
  int v26; // eax
  void **v27; // [rsp+30h] [rbp-18h] BYREF

  v13 = a5;
  if ( (a5 & 0x7F) != 0 )
  {
    return 3221225485LL;
  }
  *((_QWORD *)a1 + 19) = a3;
  *((_QWORD *)a1 + 20) = a7;
  a1[42] = a12;
  a1[5] = a5;
  *((_QWORD *)a1 + 1) = a2;
  a1[7] = a4;
  *((_BYTE *)a1 + 72) = a11;
  *((_BYTE *)a1 + 24) = a8;
  if ( (a6 & 1) != 0 )
  {
    *a1 |= 0x800u;
  }
  if ( (a6 & 2) != 0 )
  {
    a2 = (unsigned int)*a1;
    *a1 |= 1u;
    if ( (a6 & 4) != 0 )
    {
      if ( (a2 & 0x8000000) != 0 )
      {
        return 3221227793LL;
      }
      a2 = (unsigned int)a2 | 0x10001;
      *a1 = a2;
    }
  }
  if ( (a6 & 0x10) != 0 )
  {
    if ( a11 )
    {
      return 3221225485LL;
    }
    if ( (a5 & 0x2100000) != 0 )
    {
      return 3221225485LL;
    }
    if ( (a5 & 0x11000000) == 0x11000000 )
    {
      return 3221225485LL;
    }
    if ( (a5 & 0x1000000) == 0 )
    {
      return 3221225485LL;
    }
    if ( a8 > 0xEu )
    {
      return 3221225485LL;
    }
    v26 = 20944;
    if ( !_bittest(&v26, a8) )
    {
      return 3221225485LL;
    }
    *a1 |= 0x10000000u;
  }
  a1[35] ^= (a1[35] ^ a4) & 0xFFF;
  *((_QWORD *)a1 + 6) = a10;
  *((_QWORD *)a1 + 5) = a9;
  if ( (a5 & 0x1100000) == 0x1100000 )
  {
    *a1 |= 0x200u;
    v13 = a5 & 0xFFEFFFFF;
  }
  if ( (v13 & 0x100000) == 0 )
  {
    if ( (v13 & 0x2000000) == 0 )
    {
      goto LABEL_10;
    }
    *a1 |= 0x10u;
    if ( (v13 & 0x400000) != 0 )
    {
      v13 &= ~0x400000u;
      v25 = 12;
    }
    else
    {
      v25 = 4;
    }
    v23 = v13 & 0xFDFFFFFF;
    goto LABEL_48;
  }
  if ( (v13 & 0x200000) != 0 )
  {
    v13 &= ~0x200000u;
    *a1 |= 0x40u;
  }
  v23 = v13 & 0xFFEFFFFF;
  v24 = *a1 | 0x20;
  *a1 = v24;
  if ( (v23 & 0x400000) == 0 )
  {
    v25 = 1;
LABEL_48:
    v13 = v23 | 0x1000000;
    *((_BYTE *)a1 + 24) = v25;
    goto LABEL_10;
  }
  *a1 = v24 | 0x100;
  v13 = v23 & 0xFEBFFFFF | 0x1000000;
  *((_BYTE *)a1 + 24) = 12;
LABEL_10:
  v27 = 0LL;
  if ( (v13 & 0x40000) == 0 )
  {
    goto LABEL_11;
  }
  if ( !a9 || *((_QWORD *)a1 + 6) )
  {
    return 3221225485LL;
  }
  result = PsReferencePartitionByHandle(a9, 2, a11, 1883458893, &v27);
  if ( (int)result >= 0 )
  {
    if ( *v27 == &MiSystemPartition )
    {
      PsDereferencePartition((__int64)v27);
    }
    else
    {
      *((_QWORD *)a1 + 22) = v27;
    }
    *((_QWORD *)a1 + 5) = 0LL;
    v13 &= ~0x40000u;
LABEL_11:
    if ( (v13 & 0x1000000) != 0 )
    {
      if ( (a6 & 8) != 0 )
      {
        *a1 |= 0x100000u;
      }
      if ( (KeGetCurrentThread()->ApcState.Process->SecureState.SecureHandle & 1) != 0 )
      {
        *a1 |= 0x900000u;
      }
      if ( (v13 & 0x11000000) == 0x11000000 )
      {
        if ( a1[7] != 2 )
        {
          return 3221225541LL;
        }
        v13 &= ~0x10000000u;
      }
      else
      {
        v21 = *a1;
        v22 = *a1 | 0x400;
        *a1 = v22;
        if ( (v22 & 0x20) != 0 && (MiFlags & 0x8000) != 0 )
        {
          *a1 = v21 | 0x100400;
        }
        else if ( (v21 & 0x60) == 0x60 && (MiFlags & 0x4000) != 0 )
        {
          *a1 = v21 | 0x100400;
        }
        else if ( (MiFlags & 0x80000) != 0 )
        {
          *a1 = v21 | 0x100400;
        }
      }
    }
    else if ( (v13 & 0x10000000) != 0 )
    {
      a1[7] |= 0x200u;
    }
    else if ( (v13 & 0x40000000) != 0 )
    {
      a1[7] |= 0x400u;
    }
    v15 = a13;
    if ( (v13 & 0x20000) != 0 )
    {
      if ( !(unsigned int)MiHugePagesSupported() )
      {
        return 3221225659LL;
      }
      if ( !v15 || !*v15 )
      {
        return 3221225485LL;
      }
    }
    v16 = a1[7];
    a1[4] = v13;
    ProtectionMask = MiMakeProtectionMask(v16, a2, v15);
    a1[8] = ProtectionMask;
    if ( ProtectionMask != -1 )
    {
      if ( !v18 )
      {
        return 0LL;
      }
      *((_BYTE *)a1 + 192) = *(_BYTE *)v18;
      a1[49] = *(_DWORD *)(v18 + 4);
      v19 = *(_DWORD *)(v18 + 8);
      if ( v19 <= (unsigned __int16)KeNumberNodes )
      {
        a1[43] = v19;
        if ( (*(_DWORD *)(v18 + 20) & 1) != 0 )
        {
          *a1 |= 0x8000000u;
        }
        return 0LL;
      }
      return 3221225485LL;
    }
    return 3221225541LL;
  }
  return result;
}
