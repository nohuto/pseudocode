/*
 * XREFs of CmpConstructNameWithStatus
 * Callers:
 *     CmAddLogForAction
 *     CmCallbackGetKeyObjectIDEx
 *     CmEtwRunDown
 *     CmLoadAppKey
 *     CmpConstructAndCacheName
 *     CmpConstructName
 *     CmpDoParseKey
 *     CmpDoWritethroughReparse
 *     CmpDumpKeyBodyList
 *     CmpEtwDumpKcb
 *     CmpIsHiveAlreadyLoaded
 *     CmpLinkHiveToMaster
 *     CmpLoadHiveVolatile
 *     CmpReportAuditVirtualizationEvent
 *     CmpSetSecurityDescriptorInfo
 *     CmpTraceHiveSaveStart
 *     CmpTraceSecurityChanging
 *     CmQueryKey
 *     CmQueryLayeredKey
 *     CmRealKCBToVirtualPath
 *     CmVirtualKCBToRealPath
 * Callees:
 *     CmpAcquireShutdownRundown
 *     CmpConstructNameFromKcbNameBlocks
 *     CmpConstructNameFromKeyNodes
 *     CmpReleaseShutdownRundown
 *     CmpSetKcbAtLayerHeight
 *     CmpStartKcbStack
 *     CmSiFreeMemory
 */

__int64 __fastcall CmpConstructNameWithStatus(__int64 a1, _QWORD *a2)
{
  BOOLEAN v4; // bp
  int started; // ebx
  __int64 v6; // rdx
  __int64 i; // r10
  __int64 v8; // r10
  struct _PRIVILEGE_SET *v9; // rdi
  unsigned __int16 j; // cx
  PPRIVILEGE_SET v11; // rax
  __int128 v13; // [rsp+20h] [rbp-38h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+30h] [rbp-28h]
  __int64 v15; // [rsp+60h] [rbp+8h] BYREF

  v15 = 0LL;
  v13 = 0LL;
  WORD1(v13) = -1;
  *(_OWORD *)Privileges = 0LL;
  v4 = CmpAcquireShutdownRundown();
  started = CmpStartKcbStack((__int64)&v13, *(_WORD *)(a1 + 66));
  if ( started < 0 )
  {
    v9 = Privileges[1];
  }
  else
  {
    v6 = *(__int16 *)(a1 + 66);
    WORD1(v13) = v6;
    if ( (_WORD)v6 )
    {
      for ( i = *(_QWORD *)(a1 + 192); i; LOWORD(v6) = v6 - 1 )
      {
        CmpSetKcbAtLayerHeight((__int64)&v13, v6, *(_QWORD *)(i + 16));
        i = *(_QWORD *)(v8 + 24);
      }
    }
    else
    {
      Privileges[v6 - 1] = (PPRIVILEGE_SET)a1;
    }
    v9 = Privileges[1];
    if ( v4 )
    {
      if ( (*(_DWORD *)(a1 + 8) & 0x20000) == 0 )
      {
        for ( j = WORD1(v13); (j & 0x8000u) == 0; --j )
        {
          v11 = j < 2u ? Privileges[j - 1] : (PPRIVILEGE_SET)*((_QWORD *)Privileges[1] + j - 2);
          if ( HIWORD(v11[3].Control) && BYTE1(v11[3].Control) == 1 )
          {
            break;
          }
          if ( v11[2].PrivilegeCount != -1 )
          {
            if ( *(_DWORD *)(a1 + 40) == -1 && (*(_DWORD *)(a1 + 184) & 0x40000) != 0 )
            {
              break;
            }
            started = CmpConstructNameFromKeyNodes((__int64)&v13, &v15);
            if ( started >= 0 )
            {
              goto LABEL_17;
            }
            goto LABEL_23;
          }
        }
      }
    }
    started = CmpConstructNameFromKcbNameBlocks(a1, &v15);
    if ( started >= 0 )
    {
LABEL_17:
      started = 0;
      *a2 = v15;
    }
  }
LABEL_23:
  if ( v9 )
  {
    CmSiFreeMemory(v9);
  }
  if ( v4 )
  {
    CmpReleaseShutdownRundown();
  }
  return (unsigned int)started;
}
