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

__int64 __fastcall CmpConstructNameWithStatus(__int64 a1, _QWORD *a2, __int64 a3)
{
  char v5; // bp
  int started; // ebx
  __int64 v7; // rdx
  __int64 i; // r10
  __int64 v9; // r10
  struct _PRIVILEGE_SET *v10; // rdi
  unsigned __int16 j; // cx
  PPRIVILEGE_SET v12; // rax
  __int128 v14; // [rsp+20h] [rbp-38h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+30h] [rbp-28h]
  __int64 v16; // [rsp+60h] [rbp+8h] BYREF

  v16 = 0LL;
  v14 = 0LL;
  WORD1(v14) = -1;
  *(_OWORD *)Privileges = 0LL;
  v5 = CmpAcquireShutdownRundown(a1, a2, a3);
  started = CmpStartKcbStack((__int64)&v14, *(_WORD *)(a1 + 66));
  if ( started < 0 )
  {
    v10 = Privileges[1];
  }
  else
  {
    v7 = *(__int16 *)(a1 + 66);
    WORD1(v14) = v7;
    if ( (_WORD)v7 )
    {
      for ( i = *(_QWORD *)(a1 + 192); i; LOWORD(v7) = v7 - 1 )
      {
        CmpSetKcbAtLayerHeight((__int64)&v14, v7, *(_QWORD *)(i + 16));
        i = *(_QWORD *)(v9 + 24);
      }
    }
    else
    {
      Privileges[v7 - 1] = (PPRIVILEGE_SET)a1;
    }
    v10 = Privileges[1];
    if ( v5 )
    {
      if ( (*(_DWORD *)(a1 + 8) & 0x20000) == 0 )
      {
        for ( j = WORD1(v14); (j & 0x8000u) == 0; --j )
        {
          v12 = j < 2u ? Privileges[j - 1] : (PPRIVILEGE_SET)*((_QWORD *)Privileges[1] + j - 2);
          if ( HIWORD(v12[3].Control) && BYTE1(v12[3].Control) == 1 )
          {
            break;
          }
          if ( v12[2].PrivilegeCount != -1 )
          {
            if ( *(_DWORD *)(a1 + 40) == -1 && (*(_DWORD *)(a1 + 184) & 0x40000) != 0 )
            {
              break;
            }
            started = CmpConstructNameFromKeyNodes((__int64)&v14, &v16);
            if ( started >= 0 )
            {
              goto LABEL_17;
            }
            goto LABEL_23;
          }
        }
      }
    }
    started = CmpConstructNameFromKcbNameBlocks(a1, &v16);
    if ( started >= 0 )
    {
LABEL_17:
      started = 0;
      *a2 = v16;
    }
  }
LABEL_23:
  if ( v10 )
  {
    CmSiFreeMemory(v10);
  }
  if ( v5 )
  {
    CmpReleaseShutdownRundown();
  }
  return (unsigned int)started;
}
