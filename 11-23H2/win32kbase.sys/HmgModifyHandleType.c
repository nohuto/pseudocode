/*
 * XREFs of HmgModifyHandleType
 * Callers:
 *     ??0DCMEMOBJ@@QEAA@PEAUHDEV__@@KHH@Z
 *     ?bSetStockObject@@YAHPEAXHH@Z
 *     bInitBRUSHOBJ
 *     HmgLockAndModifyHandleType
 * Callees:
 *     ?DecodeIndex@GdiHandleManager@@QEAAII@Z
 *     ?GetEntry@GdiHandleEntryDirectory@@QEAAPEAU_ENTRY@@I_N@Z
 *     ?GetEtwGdiHandleType@@YA?AW4EtwGdiHandleType@@E@Z
 *     EtwTraceGdiTransformHandle
 */

__int64 __fastcall HmgModifyHandleType(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // rbx
  unsigned int v4; // eax
  __int64 v5; // r14
  struct _ENTRY *Entry; // rbp
  unsigned int v7; // eax
  unsigned __int64 v8; // rdx
  __int64 *v9; // rbx
  unsigned int v10; // r9d
  __int64 v11; // r8
  unsigned int v12; // ecx
  __int64 v13; // rax
  int EtwGdiHandleType; // eax
  int v15; // r9d
  __int64 result; // rax

  v2 = (unsigned __int16)a1 | ((unsigned int)a1 >> 8) & 0xFF0000;
  v3 = *(_QWORD *)(*(_QWORD *)(SGDGetSessionState() + 24) + 8008LL);
  v4 = GdiHandleManager::DecodeIndex((GdiHandleEntryDirectory **)v3, v2);
  v5 = *(_QWORD *)(v3 + 16);
  Entry = GdiHandleEntryDirectory::GetEntry((GdiHandleEntryDirectory *)v5, v4, 0);
  v7 = GdiHandleManager::DecodeIndex((GdiHandleEntryDirectory **)v3, v2);
  v9 = 0LL;
  v10 = *(_DWORD *)(v5 + 2056);
  v11 = v7;
  if ( v7 < v10 + ((*(unsigned __int16 *)(v5 + 2) + 0xFFFF) << 16) )
  {
    v8 = 1LL;
    if ( v7 >= v10 )
    {
      v12 = ((v7 - v10) >> 16) + 1;
    }
    else
    {
      v12 = 0;
    }
    v13 = *(_QWORD *)(v5 + 8LL * v12 + 8);
    if ( v12 )
    {
      v8 = ((1 - v12) << 16) - v10;
      v11 = (unsigned int)(v8 + v11);
    }
    if ( (unsigned int)v11 < *(_DWORD *)(v13 + 20) )
    {
      v8 = (unsigned __int64)(unsigned int)v11 >> 8;
      v9 = *(__int64 **)(*(_QWORD *)(**(_QWORD **)(v13 + 24) + 8 * v8) + 16LL * (unsigned __int8)v11 + 8);
    }
  }
  EtwGdiHandleType = GetEtwGdiHandleType(*((_BYTE *)Entry + 14), v8, v11, *((_DWORD *)Entry + 2) & 0xFFFFFFFE);
  EtwTraceGdiTransformHandle(*v9, a1, EtwGdiHandleType, v15);
  *((_WORD *)Entry + 6) = WORD1(a1);
  result = a1;
  *v9 = a1;
  return result;
}
