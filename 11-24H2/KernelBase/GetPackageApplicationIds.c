/*
 * XREFs of GetPackageApplicationIds @ 0x180114320
 * Callers:
 *     <none>
 * Callees:
 *     ?GetNode@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAPEBU_DEPENDENCY_GRAPH_NODE@23@I@Z @ 0x180028D28 (-GetNode@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAPEBU_DEPENDENCY_GRAPH_NODE@23@I@Z.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

LONG __stdcall GetPackageApplicationIds(
        PACKAGE_INFO_REFERENCE packageInfoReference,
        UINT32 *bufferLength,
        BYTE *buffer,
        UINT32 *count)
{
  UINT32 *v4; // rbx
  BYTE *v5; // r14
  _DWORD *reserved; // rbp
  UINT32 v10; // r12d
  char *v11; // r9
  __int64 v12; // r15
  __int64 v13; // r10
  int v14; // r8d
  int v15; // r11d
  int v16; // edx
  int v17; // ecx
  int v18; // eax
  char *v19; // rsi
  BYTE *v20; // rbx
  int v21; // r8d
  int v22; // r11d
  int v23; // edx
  int v24; // ecx
  int v25; // edx
  unsigned int v26; // [rsp+70h] [rbp+8h]

  v4 = count;
  v5 = buffer;
  if ( !packageInfoReference || !bufferLength || *bufferLength && !buffer || !count && buffer )
    return 87;
  reserved = packageInfoReference[14].reserved;
  if ( !reserved )
    return 15703;
  v10 = 0;
  v11 = (char *)(reserved + 4);
  v12 = 0LL;
  if ( !reserved[3] )
    goto LABEL_30;
  v13 = (unsigned int)reserved[3];
  do
  {
    if ( !v11[6] )
      goto LABEL_24;
    v14 = *((_DWORD *)ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::GetNode(
                        (ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *)packageInfoReference[13].reserved,
                        (unsigned __int8)v11[6])
          + 3);
    if ( (v14 & 1) != 0 )
    {
      v16 = 32;
    }
    else if ( (v14 & 2) != 0 )
    {
      v16 = 64;
    }
    else if ( (v14 & 4) != 0 )
    {
      v16 = 128;
    }
    else
    {
      v16 = (v14 & 8) != 0 ? 0x20000 : 16;
    }
    v17 = v15 | v16;
    if ( (v14 & v15) == 0 )
      v17 = v16;
    v18 = v17 | 0x80000;
    if ( (v14 & 0x80000) == 0 )
      v18 = v17;
    if ( (v18 & v15) != 0 )
    {
LABEL_24:
      v10 += *((unsigned __int16 *)v11 + 4) + 8;
      v12 = (unsigned int)(v12 + 1);
    }
    v11 += *(_DWORD *)v11 + ((*(_DWORD *)v11 & 3) != 0 ? 4 - (*(_DWORD *)v11 & 3u) : 0);
    --v13;
  }
  while ( v13 );
  if ( *bufferLength < v10 )
  {
    *bufferLength = v10;
    if ( v4 )
      *v4 = v12;
    return 122;
  }
  else
  {
LABEL_30:
    v26 = 0;
    v19 = (char *)(reserved + 4);
    if ( reserved[3] )
    {
      v20 = &v5[8 * v12];
      do
      {
        if ( !v19[6] )
          goto LABEL_45;
        v21 = *((_DWORD *)ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::GetNode(
                            (ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *)packageInfoReference[13].reserved,
                            (unsigned __int8)v19[6])
              + 3);
        if ( (v21 & 1) != 0 )
        {
          v23 = 32;
        }
        else if ( (v21 & 2) != 0 )
        {
          v23 = 64;
        }
        else if ( (v21 & 4) != 0 )
        {
          v23 = 128;
        }
        else
        {
          v23 = (v21 & 8) != 0 ? 0x20000 : 16;
        }
        v24 = v22 | v23;
        if ( (v21 & v22) == 0 )
          v24 = v23;
        v25 = v24 | 0x80000;
        if ( (v21 & 0x80000) == 0 )
          v25 = v24;
        if ( (v25 & v22) != 0 )
        {
LABEL_45:
          *(_QWORD *)v5 = v20;
          memcpy_0(v20, v19 + 36, *((unsigned __int16 *)v19 + 4));
          v20 += *((unsigned __int16 *)v19 + 4);
        }
        ++v26;
        v5 += 8;
        v19 += *(_DWORD *)v19 + ((*(_DWORD *)v19 & 3) != 0 ? 4 - (*(_DWORD *)v19 & 3u) : 0);
      }
      while ( v26 < reserved[3] );
      v4 = count;
    }
    *bufferLength = v10;
    if ( v4 )
      *v4 = v12;
    return 0;
  }
}
