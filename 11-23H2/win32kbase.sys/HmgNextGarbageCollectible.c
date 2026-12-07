/*
 * XREFs of HmgNextGarbageCollectible
 * Callers:
 *     ?vGarbageCollectObjects@@YAXXZ
 * Callees:
 *     ??0MLOCKFAST@@QEAA@XZ
 *     ??1MLOCKFAST@@QEAA@XZ
 *     ?DecodeIndex@GdiHandleManager@@QEAAII@Z
 *     ?GetNextEntryIndex@GdiHandleManager@@QEAAIIPEAPEAU_ENTRY@@@Z
 *     ?HmgpComputeHandleValue@@YAPEAUHOBJ__@@PEBVOBJECT@@IQEAVENTRYOBJ@@@Z
 */

__int64 __fastcall HmgNextGarbageCollectible(unsigned int a1, struct HOBJ__ **a2, _BYTE *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rbp
  GdiHandleManager *v8; // rsi
  unsigned int NextEntryIndex; // eax
  struct _ENTRY *v10; // rdi
  unsigned int v11; // eax
  __int64 v12; // r9
  unsigned __int64 v13; // rdx
  unsigned int v14; // r8d
  __int64 v15; // rcx
  __int64 v16; // r9
  __int64 v17; // rcx
  struct HOBJ__ *v18; // rax
  struct Gre::Base::SESSION_GLOBALS *v20[5]; // [rsp+20h] [rbp-28h] BYREF
  struct _ENTRY *v21; // [rsp+68h] [rbp+20h] BYREF

  MLOCKFAST::MLOCKFAST((MLOCKFAST *)v20);
  v21 = 0LL;
  v7 = *(_QWORD *)(SGDGetSessionState(v6) + 24);
  while ( 1 )
  {
    v8 = *(GdiHandleManager **)(v7 + 8008);
    NextEntryIndex = GdiHandleManager::GetNextEntryIndex(v8, a1, &v21);
    a1 = NextEntryIndex;
    if ( !NextEntryIndex )
    {
      break;
    }
    v10 = v21;
    if ( *((_DWORD *)v21 + 2) == -2147483630 )
    {
      v11 = GdiHandleManager::DecodeIndex((GdiHandleEntryDirectory **)v8, NextEntryIndex);
      v12 = *((_QWORD *)v8 + 2);
      v13 = v11;
      v14 = *(_DWORD *)(v12 + 2056);
      if ( v11 >= v14 + ((*(unsigned __int16 *)(v12 + 2) + 0xFFFF) << 16) )
      {
        goto LABEL_12;
      }
      v15 = v11 >= v14 ? ((v11 - v14) >> 16) + 1 : 0LL;
      v16 = *(_QWORD *)(v12 + 8 * v15 + 8);
      if ( (_DWORD)v15 )
      {
        v13 = ((1 - (_DWORD)v15) << 16) - v14 + v11;
      }
      if ( (unsigned int)v13 >= *(_DWORD *)(v16 + 20) )
      {
LABEL_12:
        v17 = 0LL;
      }
      else
      {
        v17 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v16 + 24) + 8 * (v13 >> 8)) + 16LL * (unsigned __int8)v13 + 8);
      }
      if ( _bittest16((const signed __int16 *)(v17 + 14), 0xEu) )
      {
        v18 = HmgpComputeHandleValue((const struct OBJECT *)v17, a1, v10);
        *a2 = v18;
        if ( v18 )
        {
          *a3 = *((_BYTE *)v10 + 14);
          goto LABEL_17;
        }
      }
    }
  }
  a1 = 0;
LABEL_17:
  MLOCKFAST::~MLOCKFAST(v20);
  return a1;
}
