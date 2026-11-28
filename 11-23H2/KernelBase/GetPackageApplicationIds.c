/*
 * XREFs of GetPackageApplicationIds @ 0x1801503B0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetNode@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAPEBU_DEPENDENCY_GRAPH_NODE@23@I@Z @ 0x180014DE4 (-GetNode@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAPEBU_DEPENDENCY_GRAPH_NODE@23@I@Z.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 */

LONG __stdcall GetPackageApplicationIds(
        PACKAGE_INFO_REFERENCE packageInfoReference,
        UINT32 *bufferLength,
        BYTE *buffer,
        UINT32 *count)
{
  UINT32 *v4; // rbx
  BYTE *v5; // rsi
  _DWORD *reserved; // rax
  unsigned int v10; // r10d
  char *v11; // r15
  UINT32 v12; // r14d
  __int64 v13; // rbp
  char *v14; // r9
  __int64 v15; // r11
  int v16; // r8d
  int v17; // edx
  int v18; // ecx
  int v19; // eax
  BYTE *v20; // r12
  int v21; // r8d
  int v22; // edx
  int v23; // ecx
  int v24; // eax
  _DWORD *v25; // [rsp+20h] [rbp-48h]
  unsigned int v26; // [rsp+70h] [rbp+8h]

  v4 = count;
  v5 = buffer;
  if ( !packageInfoReference || !bufferLength || *bufferLength && !buffer || !count && buffer )
    return 87;
  reserved = packageInfoReference[13].reserved;
  v25 = reserved;
  if ( !reserved )
    return 15703;
  v10 = reserved[3];
  v11 = (char *)(reserved + 4);
  v12 = 0;
  v13 = 0LL;
  v14 = (char *)(reserved + 4);
  if ( !v10 )
    goto LABEL_30;
  v15 = v10;
  do
  {
    if ( !v14[6] )
      goto LABEL_24;
    v16 = *((_DWORD *)ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::GetNode(
                        (ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *)packageInfoReference[12].reserved,
                        (unsigned __int8)v14[6])
          + 3);
    if ( (v16 & 1) != 0 )
    {
      v17 = 32;
    }
    else if ( (v16 & 2) != 0 )
    {
      v17 = 64;
    }
    else if ( (v16 & 4) != 0 )
    {
      v17 = 128;
    }
    else
    {
      v17 = (v16 & 8) != 0 ? 0x20000 : 16;
    }
    v18 = v17 | 0x40000;
    if ( (v16 & 0x40000) == 0 )
      v18 = v17;
    v19 = v18 | 0x80000;
    if ( (v16 & 0x80000) == 0 )
      v19 = v18;
    if ( (v19 & 0x40000) != 0 )
    {
LABEL_24:
      v12 += *((unsigned __int16 *)v14 + 4) + 8;
      v13 = (unsigned int)(v13 + 1);
    }
    v14 += *(_DWORD *)v14 + ((*(_DWORD *)v14 & 3) != 0 ? 4 - (*(_DWORD *)v14 & 3u) : 0);
    --v15;
  }
  while ( v15 );
  if ( *bufferLength < v12 )
  {
    *bufferLength = v12;
    if ( v4 )
      *v4 = v13;
    return 122;
  }
  else
  {
LABEL_30:
    v26 = 0;
    v20 = &v5[8 * v13];
    if ( v10 )
    {
      do
      {
        if ( !v11[6] )
          goto LABEL_44;
        v21 = *((_DWORD *)ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::GetNode(
                            (ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *)packageInfoReference[12].reserved,
                            (unsigned __int8)v11[6])
              + 3);
        if ( (v21 & 1) != 0 )
        {
          v22 = 32;
        }
        else if ( (v21 & 2) != 0 )
        {
          v22 = 64;
        }
        else if ( (v21 & 4) != 0 )
        {
          v22 = 128;
        }
        else
        {
          v22 = (v21 & 8) != 0 ? 0x20000 : 16;
        }
        v23 = v22 | 0x40000;
        if ( (v21 & 0x40000) == 0 )
          v23 = v22;
        v24 = v23 | 0x80000;
        if ( (v21 & 0x80000) == 0 )
          v24 = v23;
        if ( (v24 & 0x40000) != 0 )
        {
LABEL_44:
          *(_QWORD *)v5 = v20;
          memcpy_0(v20, v11 + 36, *((unsigned __int16 *)v11 + 4));
          v20 += *((unsigned __int16 *)v11 + 4);
        }
        ++v26;
        v5 += 8;
        v11 += *(_DWORD *)v11 + ((*(_DWORD *)v11 & 3) != 0 ? 4 - (*(_DWORD *)v11 & 3u) : 0);
      }
      while ( v26 < v25[3] );
      v4 = count;
    }
    *bufferLength = v12;
    if ( v4 )
      *v4 = v13;
    return 0;
  }
}
