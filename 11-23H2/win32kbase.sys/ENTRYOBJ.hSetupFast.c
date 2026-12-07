/*
 * XREFs of ?hSetupFast@ENTRYOBJ@@SAPEAUHOBJ__@@AEAUSESSION_GLOBALS@Base@Gre@@PEAVOBJECT@@EGI@Z
 * Callers:
 *     ?hSetup@ENTRYOBJ@@SAPEAUHOBJ__@@PEAVOBJECT@@EGI@Z
 *     HmgAllocFast
 * Callees:
 *     ?DecodeIndex@GdiHandleManager@@QEAAII@Z
 *     ?GetEntry@GdiHandleEntryDirectory@@QEAAPEAU_ENTRY@@I_N@Z
 *     ?SetEntryObject@GdiHandleManager@@QEAAXIPEAVOBJECT@@@Z
 *     Feature_1474291000__private_IsEnabledDeviceUsage
 *     W32GetCurrentThread
 */

struct HOBJ__ *__fastcall ENTRYOBJ::hSetupFast(
        struct Gre::Base::SESSION_GLOBALS *a1,
        struct OBJECT *a2,
        char a3,
        unsigned __int16 a4,
        unsigned int a5)
{
  GdiHandleEntryDirectory **v5; // rbx
  unsigned int v7; // ebp
  char v8; // r12
  unsigned int v9; // eax
  struct _ENTRY *Entry; // rdi
  __int64 CurrentThread; // rax
  __int64 v12; // r15
  __int64 v13; // r14
  int v14; // ebx
  int v15; // ebx
  struct _KTHREAD *v16; // rax
  __int64 v17; // rax
  unsigned __int16 v18; // cx
  unsigned __int64 v19; // rbx
  signed __int32 v21[18]; // [rsp+0h] [rbp-48h] BYREF
  unsigned __int16 v24; // [rsp+60h] [rbp+18h]

  v5 = (GdiHandleEntryDirectory **)*((_QWORD *)a1 + 1001);
  v7 = a4;
  v8 = a3;
  v9 = GdiHandleManager::DecodeIndex(v5, a5);
  Entry = GdiHandleEntryDirectory::GetEntry(v5[2], v9, 1);
  CurrentThread = W32GetCurrentThread();
  v12 = CurrentThread;
  if ( !CurrentThread || (v7 & 0x10) != 0 )
  {
    v13 = 0LL;
  }
  else
  {
    v13 = *(_QWORD *)(CurrentThread + 72);
  }
  v14 = *((_DWORD *)Entry + 2);
  *((_QWORD *)Entry + 2) = 0LL;
  v15 = v14 & 1;
  *((_BYTE *)Entry + 14) = v8;
  *((_BYTE *)Entry + 15) = 0;
  if ( (v7 & 8) == 0 )
  {
    if ( v13 )
    {
      v15 |= *(_DWORD *)(v13 + 8) & 0xFFFFFFFE;
    }
    else
    {
      v15 |= (unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC;
    }
    v8 = a3;
  }
  if ( (v7 & 1) != 0 )
  {
    if ( v13 )
    {
      v16 = *(struct _KTHREAD **)v13;
    }
    else
    {
      v16 = KeGetCurrentThread();
    }
    *((_QWORD *)a2 + 2) = v16;
  }
  *((_WORD *)a2 + 6) = v7 & 1;
  *((_DWORD *)a2 + 2) = (v7 >> 1) & 1;
  if ( (unsigned int)Feature_1474291000__private_IsEnabledDeviceUsage() )
  {
    if ( v12 )
    {
      v17 = *(_QWORD *)(v12 + 392);
      if ( v17 )
      {
        if ( *(_BYTE *)(v17 + 80) && *((_WORD *)a2 + 6) == 1 )
        {
          *((_WORD *)a2 + 7) |= 0x2000u;
        }
      }
    }
  }
  HIBYTE(v24) = BYTE2(a5);
  LOBYTE(v24) = v8;
  v18 = v24;
  *((_WORD *)Entry + 6) = v24;
  *((_QWORD *)Entry + 2) = 0LL;
  *((_DWORD *)Entry + 2) = v15;
  if ( (v7 & 0x40) != 0 )
  {
    v18 = v24 | 0x80;
    *((_WORD *)Entry + 6) = v24 | 0x80;
  }
  if ( (v7 & 0x80) != 0 )
  {
    *((_BYTE *)Entry + 15) |= 1u;
  }
  *(_QWORD *)Entry = a5 | 0xFFFFFFFFFF000000uLL;
  v19 = (unsigned __int16)a5 | (unsigned __int64)(v18 << 16);
  *(_QWORD *)a2 = v19;
  _InterlockedOr(v21, 0);
  GdiHandleManager::SetEntryObject(*((GdiHandleEntryDirectory ***)a1 + 1001), a5, a2);
  return (struct HOBJ__ *)v19;
}
