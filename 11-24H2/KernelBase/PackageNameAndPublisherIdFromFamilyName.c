/*
 * XREFs of PackageNameAndPublisherIdFromFamilyName @ 0x180028670
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     CompareStringOrdinalNullTerminated @ 0x180027110 (CompareStringOrdinalNullTerminated.c)
 *     CompareStringOrdinalCounted @ 0x180027960 (CompareStringOrdinalCounted.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

LONG __stdcall PackageNameAndPublisherIdFromFamilyName(
        PCWSTR packageFamilyName,
        UINT32 *packageNameLength,
        PWSTR packageName,
        UINT32 *packagePublisherIdLength,
        PWSTR packagePublisherId)
{
  UINT32 *v5; // rsi
  UINT32 *v6; // r12
  PCWSTR v8; // r14
  unsigned int i; // ebp
  int v10; // ecx
  LONG v11; // ebx
  __int64 v12; // rdx
  int v13; // eax
  unsigned __int64 j; // rdi
  __int64 v16; // r9
  unsigned __int16 *v17; // rax
  unsigned __int64 k; // rdi
  unsigned __int64 v19; // rdx
  unsigned __int16 *v20; // rax
  int v21; // eax
  unsigned __int64 v22; // rsi
  unsigned __int16 *v23; // rdi
  unsigned int v24; // edx
  _WORD *v25; // r14
  const char *m; // r8
  UINT32 v27; // edi

  v5 = packagePublisherIdLength;
  v6 = packageNameLength;
  if ( !packageFamilyName
    || !packageNameLength
    || *packageNameLength && !packageName
    || !packagePublisherIdLength
    || *packagePublisherIdLength && !packagePublisherId )
  {
    return 87;
  }
  v8 = packageFamilyName;
  for ( i = 0; ; ++i )
  {
    v10 = *v8;
    v11 = 87;
    if ( (_WORD)v10 == 95 )
      break;
    if ( !(_WORD)v10 || i >= 0x32 )
      return v11;
    if ( (unsigned __int16)(v10 - 45) > 0x2Du || (v12 = 0x3FFFFFF01FFBLL, !_bittest64(&v12, (unsigned int)(v10 - 45))) )
    {
      if ( (unsigned __int16)(v10 - 97) > 0x19u )
        return v11;
    }
    ++v8;
  }
  if ( i - 3 > 0x2F )
    return v11;
  for ( j = 0LL; j < 48; j += 2LL )
  {
    v16 = *(unsigned int *)((char *)&unk_1801AD620 + j * 8);
    v17 = (&off_1801AD628)[j];
    if ( i != v16 )
      continue;
    if ( !v17 )
    {
LABEL_27:
      SetLastError_0(0x57u);
      continue;
    }
    if ( (i & 0x80000000) == 0 || (int)v16 >= 0 )
    {
      v13 = CompareStringOrdinalCounted((unsigned __int16 *)packageFamilyName, i, v17, v16, 1);
    }
    else
    {
      if ( (_DWORD)v16 != -1 || i != -1 )
        goto LABEL_27;
      v13 = CompareStringOrdinalNullTerminated((unsigned __int16 *)packageFamilyName, v17, 1);
    }
    if ( v13 == 2 )
      return v11;
  }
  for ( k = 0LL; k < 46; k += 2LL )
  {
    v19 = *(unsigned int *)((char *)&unk_1801AD4B0 + k * 8);
    v20 = (&off_1801AD4B8)[k];
    if ( i < v19 )
      continue;
    if ( !v20 )
    {
LABEL_51:
      SetLastError_0(0x57u);
      continue;
    }
    if ( (v19 & 0x80000000) == 0LL )
    {
      v21 = CompareStringOrdinalCounted((unsigned __int16 *)packageFamilyName, v19, v20, v19, 1);
    }
    else
    {
      if ( (_DWORD)v19 != -1 )
        goto LABEL_51;
      v21 = CompareStringOrdinalNullTerminated((unsigned __int16 *)packageFamilyName, v20, 1);
    }
    if ( v21 == 2 )
      return v11;
  }
  if ( !i || packageFamilyName[i - 1] != 46 )
  {
    if ( i >= 5uLL )
    {
      v22 = 0LL;
      v23 = (unsigned __int16 *)packageFamilyName;
      while ( v22 <= (unsigned __int64)i - 5 )
      {
        if ( v23 )
        {
          if ( (unsigned int)CompareStringOrdinalCounted(v23, 5, L".xn--", 5, 1) == 2 )
            return v11;
        }
        else
        {
          SetLastError_0(0x57u);
        }
        ++v22;
        ++v23;
      }
      v5 = packagePublisherIdLength;
      v6 = packageNameLength;
    }
    v24 = 0;
    v25 = v8 + 1;
LABEL_55:
    if ( *v25 )
    {
      if ( v24 < 0xD )
      {
        for ( m = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ"; *m; ++m )
        {
          if ( (unsigned __int16)*v25 == *m )
          {
            ++v25;
            ++v24;
            goto LABEL_55;
          }
        }
      }
    }
    else if ( v24 == 13 )
    {
      v27 = i + 1;
      if ( *v6 < i + 1 || *v5 < 0xE )
      {
        *v6 = v27;
        v11 = 122;
        *v5 = 14;
      }
      else
      {
        memcpy_0(packageName, packageFamilyName, 2LL * i);
        packageName[i] = 0;
        *(_OWORD *)packagePublisherId = *(_OWORD *)&packageFamilyName[i + 1];
        *((_QWORD *)packagePublisherId + 2) = *(_QWORD *)&packageFamilyName[i + 9];
        v11 = 0;
        *((_DWORD *)packagePublisherId + 6) = *(_DWORD *)&packageFamilyName[i + 13];
        *v6 = v27;
        *v5 = 14;
      }
    }
  }
  return v11;
}
