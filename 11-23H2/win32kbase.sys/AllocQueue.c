/*
 * XREFs of AllocQueue
 * Callers:
 *     xxxCreateThreadInfo
 * Callees:
 *     ?AllocateFromPagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAXPEAX@Z
 *     _guard_dispatch_icall_nop
 *     ApiSetEditionIsGetKeyStateBlocked
 *     isInputVirtualizationEnabled
 *     memset
 */

unsigned __int64 *__fastcall AllocQueue(__int64 a1, __int64 a2)
{
  unsigned __int64 *v2; // r14
  __int64 v4; // rax
  NSInstrumentation::CLeakTrackingAllocator *v5; // rcx
  unsigned __int64 *result; // rax
  int v7; // ebx
  ULONG64 v8; // rcx
  int i; // ebx
  _BYTE *v10; // rax
  __int64 v11; // rdx
  unsigned __int64 v12; // rdi
  int v13; // esi
  __int64 v14; // rax
  __int64 v15; // rax
  __int128 v16; // xmm1
  __int64 v17; // rax

  v2 = (unsigned __int64 *)a2;
  if ( a2 )
  {
    v7 = *(_DWORD *)(a2 + 400);
  }
  else
  {
    v4 = SGDGetUserSessionState(a1);
    result = NSInstrumentation::CLeakTrackingAllocator::AllocateFromPagedLookasideList(v5, *(char **)(v4 + 16864));
    v2 = result;
    if ( !result )
    {
      return result;
    }
    result[60] = 0LL;
    v7 = 0;
    *result = 0LL;
    result[1] = 0LL;
    *((_DWORD *)result + 4) = 0;
  }
  memset(v2 + 3, 0, 0x1D8uLL);
  *((_DWORD *)v2 + 100) = v7;
  *((_DWORD *)v2 + 11) = 2;
  v2[8] = (unsigned __int64)v2;
  v8 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  *((_DWORD *)v2 + 104) = v8;
  if ( a1 )
  {
    v17 = *(_QWORD *)(a1 + 440);
    *(_OWORD *)((char *)v2 + 236) = *(_OWORD *)(v17 + 236);
    *(_OWORD *)((char *)v2 + 252) = *(_OWORD *)(v17 + 252);
    *(_OWORD *)((char *)v2 + 268) = *(_OWORD *)(v17 + 268);
    v16 = *(_OWORD *)(v17 + 284);
  }
  else
  {
    if ( (unsigned int)ApiSetEditionIsGetKeyStateBlocked() )
    {
      for ( i = 0; i < 256; ++i )
      {
        if ( (unsigned __int8)i >= 0x20u )
        {
          v8 = 0LL;
          v10 = &unk_1C0243FB8;
          while ( *v10 != (_BYTE)i )
          {
            v8 = (unsigned int)(v8 + 1);
            ++v10;
            if ( (unsigned int)v8 >= 0xE )
            {
              if ( (unsigned __int8)i <= 0xA5u && ((unsigned __int8)i < 0x5Du || (unsigned __int8)i >= 0xA0u) )
              {
                switch ( (char)i )
                {
                  case 91:
                  case 92:
                  case -96:
                  case -95:
                  case -94:
                  case -93:
                  case -92:
                  case -91:
                    goto LABEL_23;
                  default:
                    goto LABEL_14;
                }
              }
              goto LABEL_14;
            }
          }
        }
LABEL_23:
        v12 = (unsigned __int64)(unsigned __int8)i >> 2;
        v13 = i & 3;
        if ( (*(_BYTE *)(v12 + SGDGetUserSessionState(v8) + 13992) & (unsigned __int8)(1 << (2 * v13))) != 0 )
        {
          *((_BYTE *)v2 + v12 + 236) |= 1 << (2 * v13);
        }
        v14 = SGDGetUserSessionState((unsigned int)(2 * v13));
        v8 = (unsigned int)(2 * v13 + 1);
        if ( (*(_BYTE *)(v12 + v14 + 13992) & (unsigned __int8)(1 << (2 * v13 + 1))) != 0 )
        {
          *((_BYTE *)v2 + v12 + 236) |= 1 << (2 * v13 + 1);
        }
LABEL_14:
        ;
      }
      goto LABEL_15;
    }
    v15 = SGDGetUserSessionState(v8);
    *(_OWORD *)((char *)v2 + 236) = *(_OWORD *)(v15 + 13992);
    *(_OWORD *)((char *)v2 + 252) = *(_OWORD *)(v15 + 14008);
    *(_OWORD *)((char *)v2 + 268) = *(_OWORD *)(v15 + 14024);
    v16 = *(_OWORD *)(v15 + 14040);
  }
  *(_OWORD *)((char *)v2 + 284) = v16;
LABEL_15:
  if ( (gdwGTERMFlags & 1) == 0 )
  {
    --*((_DWORD *)v2 + 98);
  }
  if ( !isInputVirtualizationEnabled(v8) || (v11 = qword_1C02815B8, gbRootPartition) )
  {
    v11 = qword_1C0281A08;
  }
  if ( qword_1C028D568 )
  {
    qword_1C028D568(v2, v11);
  }
  return v2;
}
