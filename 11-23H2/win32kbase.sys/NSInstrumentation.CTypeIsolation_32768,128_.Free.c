/*
 * XREFs of ?Free@?$CTypeIsolation@$0IAAA@$0IA@@NSInstrumentation@@IEAAXPEAX@Z
 * Callers:
 *     ?vDeleteRGNOBJ@RGNOBJ@@QEAAXXZ
 * Callees:
 *     ?PlatformAbort@NSInstrumentation@@YAXW4PLATFORMABORTREASON@1@PEAX11@Z
 *     memset
 */

void __fastcall NSInstrumentation::CTypeIsolation<32768,128>::Free(__int64 a1, ULONG_PTR a2)
{
  unsigned __int64 *v4; // rdi
  _QWORD *v5; // r14
  __int64 v6; // r15
  unsigned __int64 v7; // r8
  __int64 v8; // rdx
  unsigned __int64 *v9; // rbx
  ULONG v10; // ebp
  int v11; // ecx

  if ( a2 )
  {
    if ( *(_BYTE *)(a1 + 36) )
    {
      memset((void *)a2, 0, 0x80uLL);
      ExFreeToPagedLookasideList(*(PPAGED_LOOKASIDE_LIST *)(a1 + 24), (PVOID)a2);
      return;
    }
    v4 = *(unsigned __int64 **)(a1 + 16);
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx(v4, 0);
    v5 = *(_QWORD **)a1;
    if ( *(_QWORD *)a1 == a1 )
    {
LABEL_15:
      ExReleasePushLockSharedEx(v4, 0);
      KeLeaveCriticalRegion();
      NSInstrumentation::PlatformAbort(3, a2, 0LL);
      return;
    }
    while ( 1 )
    {
      v6 = v5[4];
      v7 = *(_QWORD *)(v6 + 8);
      v8 = *(_QWORD *)(v6 + 16);
      if ( a2 >= (v8 ^ v7) && a2 < (v8 ^ v7) + 0x8000 )
      {
        if ( (a2 & 0x7F) != 0 )
        {
          v11 = 2;
        }
        else
        {
          if ( RtlTestBit(
                 (PRTL_BITMAP)(*(_QWORD *)(v6 + 24) ^ v8),
                 ((a2 >> 7) & 0x1F) + 32 * (((unsigned int)a2 - ((unsigned int)v8 ^ (unsigned int)v7)) >> 12)) )
          {
            v9 = *(unsigned __int64 **)v6;
            KeEnterCriticalRegion();
            ExAcquirePushLockExclusiveEx(v9, 0);
            v10 = ((a2 >> 7) & 0x1F) + 32 * ((unsigned int)(a2 - (*(_DWORD *)(v6 + 16) ^ *(_DWORD *)(v6 + 8))) >> 12);
            RtlClearBit((PRTL_BITMAP)(*(_QWORD *)(v6 + 16) ^ *(_QWORD *)(v6 + 24)), v10);
            memset((void *)a2, 0, 0x80uLL);
            *(_DWORD *)(v6 + 32) = v10;
            ExReleasePushLockExclusiveEx(v9, 0);
            KeLeaveCriticalRegion();
            ExReleasePushLockSharedEx(v4, 0);
            KeLeaveCriticalRegion();
            return;
          }
          v11 = 1;
        }
        NSInstrumentation::PlatformAbort(v11, a2, 0LL);
      }
      v5 = (_QWORD *)*v5;
      if ( v5 == (_QWORD *)a1 )
      {
        goto LABEL_15;
      }
    }
  }
}
