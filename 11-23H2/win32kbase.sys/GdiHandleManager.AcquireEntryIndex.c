/*
 * XREFs of ?AcquireEntryIndex@GdiHandleManager@@QEAA_NPEAI@Z
 * Callers:
 *     ?HmgpAcquireHandleIndex@@YA_NAEAUSESSION_GLOBALS@Base@Gre@@PEAU_W32THREAD@@PEAI@Z
 * Callees:
 *     ?_Create@GdiHandleEntryTable@@CAPEAV1@I_N@Z
 *     ?AcquireEntryIndex@GdiHandleEntryTable@@QEAA_NPEAI@Z
 *     ?Allocate@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?DecodeIndex@GdiHandleManager@@QEAAII@Z
 *     ?GetEntry@GdiHandleEntryDirectory@@QEAAPEAU_ENTRY@@I_N@Z
 *     memset
 */

char __fastcall GdiHandleManager::AcquireEntryIndex(GdiHandleManager *this, unsigned int *a2)
{
  __int64 v4; // rsi
  GdiHandleEntryTable *v5; // rcx
  __int64 v6; // rcx
  unsigned int v7; // edi
  char v8; // bp
  unsigned int v9; // esi
  unsigned int v10; // r15d
  unsigned int v11; // eax
  struct _ENTRY *Entry; // rax
  unsigned int v14; // eax
  unsigned int v15; // edi
  GdiHandleEntryTable *v16; // rbp
  GdiHandleEntryTable *v17; // rcx
  PVOID v18; // rax
  unsigned int v19; // [rsp+50h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 1) < *((_DWORD *)this + 2) )
  {
    while ( 1 )
    {
      v4 = *((_QWORD *)this + 2);
      if ( *(_BYTE *)v4 )
      {
        return 0;
      }
      v5 = *(GdiHandleEntryTable **)(v4 + 8);
      v19 = 0;
      if ( GdiHandleEntryTable::AcquireEntryIndex(v5, &v19) )
      {
        v7 = v19;
      }
      else
      {
        if ( *(_DWORD *)(*(_QWORD *)(v4 + 8) + 16LL) != *(_DWORD *)(*(_QWORD *)(v4 + 8) + 8LL) )
        {
          return 0;
        }
        LOWORD(v14) = *(_WORD *)(v4 + 2);
        v15 = 1;
        if ( (unsigned __int16)v14 <= 1u )
        {
LABEL_19:
          if ( (_WORD)v14 == 256 )
          {
            *(_BYTE *)v4 = 1;
            return 0;
          }
          *(_QWORD *)(v4 + 8LL * *(unsigned __int16 *)(v4 + 2) + 8) = GdiHandleEntryTable::_Create(0x10000u, 1);
          v17 = *(GdiHandleEntryTable **)(v4 + 8LL * *(unsigned __int16 *)(v4 + 2) + 8);
          if ( !v17 )
          {
            return 0;
          }
          GdiHandleEntryTable::AcquireEntryIndex(v17, &v19);
          v15 = *(unsigned __int16 *)(v4 + 2);
          *(_WORD *)(v4 + 2) = v15 + 1;
        }
        else
        {
          while ( 1 )
          {
            v16 = *(GdiHandleEntryTable **)(v4 + 8LL * v15 + 8);
            if ( GdiHandleEntryTable::AcquireEntryIndex(v16, &v19) )
            {
              break;
            }
            if ( *((_DWORD *)v16 + 4) != *((_DWORD *)v16 + 2) )
            {
              return 0;
            }
            v14 = *(unsigned __int16 *)(v4 + 2);
            if ( ++v15 >= v14 )
            {
              goto LABEL_19;
            }
          }
        }
        v7 = v19 + *(_DWORD *)(v4 + 2056) + ((v15 + 0xFFFF) << 16);
      }
      v8 = 0;
      v9 = *(_DWORD *)this;
      v10 = *((_DWORD *)this + 1) + 1;
      *((_DWORD *)this + 1) = v10;
      if ( v10 > v9 )
      {
        *(_DWORD *)this = v10;
        v8 = 1;
        *(_DWORD *)(*(_QWORD *)(SGDGetSessionState(v6) + 24) + 1948LL) = v10;
        v9 = *(_DWORD *)this;
      }
      v11 = GdiHandleManager::DecodeIndex((GdiHandleEntryDirectory **)this, (unsigned __int16)v7);
      Entry = GdiHandleEntryDirectory::GetEntry(*((GdiHandleEntryDirectory **)this + 2), v11, 1);
      if ( v7 < 0x10000 )
      {
        if ( v8 || v9 > 0x10000 )
        {
          *((_BYTE *)Entry + 13) = 0;
        }
        else
        {
          v7 += (unsigned __int8)++*((_BYTE *)Entry + 13) << 16;
        }
LABEL_11:
        *a2 = v7;
        return 1;
      }
      if ( *((unsigned __int8 *)Entry + 13) != HIWORD(v7) )
      {
        goto LABEL_11;
      }
      if ( *((_QWORD *)this + 3) )
      {
        goto LABEL_27;
      }
      v18 = NSInstrumentation::CLeakTrackingAllocator::Allocate(gpLeakTrackingAllocator, 260LL, 0x40000uLL, 0x636D6847u);
      *((_QWORD *)this + 3) = v18;
      if ( v18 )
      {
        break;
      }
LABEL_28:
      if ( *((_DWORD *)this + 1) >= *((_DWORD *)this + 2) )
      {
        return 0;
      }
    }
    memset(v18, 0, 0x40000uLL);
LABEL_27:
    *(_DWORD *)(*((_QWORD *)this + 3) + 4LL * (unsigned __int16)v7) = v7;
    goto LABEL_28;
  }
  return 0;
}
