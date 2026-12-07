/*
 * XREFs of WmipSendEnableRequest
 * Callers:
 *     WmipEnableCollectOrEvent
 * Callees:
 *     WmipReferenceEntry
 *     WmipReleaseCollectionEnabled
 *     WmipSendEnableDisableRequest
 *     WmipUnreferenceEntry
 *     WmipWaitForCollectionEnabled
 */

__int64 __fastcall WmipSendEnableRequest(ULONG_PTR BugCheckParameter2, char a2)
{
  int v4; // ecx
  int v5; // edi
  int *v6; // r15
  unsigned int v7; // r14d
  int v8; // eax

  if ( a2 )
  {
    v4 = *(_DWORD *)(BugCheckParameter2 + 88);
    v5 = 2;
    *(_DWORD *)(BugCheckParameter2 + 88) = v4 + 1;
  }
  else
  {
    v4 = *(_DWORD *)(BugCheckParameter2 + 92);
    v5 = 4;
    *(_DWORD *)(BugCheckParameter2 + 92) = v4 + 1;
  }
  if ( v4 || (v5 & *(_DWORD *)(BugCheckParameter2 + 16)) != 0 )
  {
    if ( !a2 && (v5 & *(_DWORD *)(BugCheckParameter2 + 16)) != 0 )
    {
      WmipWaitForCollectionEnabled(BugCheckParameter2);
    }
    return 0;
  }
  else
  {
    WmipReferenceEntry(BugCheckParameter2);
    *(_DWORD *)(BugCheckParameter2 + 16) |= v5;
    do
    {
      v6 = (int *)(BugCheckParameter2 + 88);
      v7 = WmipSendEnableDisableRequest(a2 != 0 ? 4 : 6, BugCheckParameter2, a2);
      if ( a2 )
      {
        v8 = *v6;
      }
      else
      {
        v8 = *(_DWORD *)(BugCheckParameter2 + 92);
      }
      if ( v8 )
      {
        break;
      }
      v7 = WmipSendEnableDisableRequest(a2 != 0 ? 5 : 7, BugCheckParameter2, a2);
      if ( !a2 )
      {
        v6 = (int *)(BugCheckParameter2 + 92);
      }
    }
    while ( *v6 );
    *(_DWORD *)(BugCheckParameter2 + 16) &= ~v5;
    if ( !a2 )
    {
      WmipReleaseCollectionEnabled(BugCheckParameter2);
    }
    WmipUnreferenceEntry((__int64)&WmipGEChunkInfo, (volatile signed __int64 *)BugCheckParameter2);
  }
  return v7;
}
