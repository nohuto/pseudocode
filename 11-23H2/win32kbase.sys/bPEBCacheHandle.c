/*
 * XREFs of ?bPEBCacheHandle@@YAHW4_HANDLECACHETYPE@@PEAT_OBJECTATTR@@PEAU_ENTRY@@PEAVHANDLELOCK@@PEAPEAU_BASEOBJECT@@@Z
 * Callers:
 *     ?bDeleteRGNOBJAPI@RGNOBJAPI@@QEAAHXZ
 *     bDeleteBrush
 *     GreDeleteObject
 *     NtGdiDeleteObjectApp
 * Callees:
 *     ?_IncrementOrDecrementUniqueness@GdiHandleManager@@AEAAXPEAVOBJECT@@_N@Z
 *     ?GetEntry@GdiHandleEntryDirectory@@QEAAPEAU_ENTRY@@I_N@Z
 *     ?GetEtwGdiHandleType@@YA?AW4EtwGdiHandleType@@E@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     EtwTraceGdiTransformHandle
 *     McTemplateK0ppqqq_EtwWriteTransfer
 */

__int64 __fastcall bPEBCacheHandle(int a1, _DWORD *a2, _DWORD *a3, HANDLELOCK *a4, __int64 a5)
{
  __int64 *CurrentProcessWin32Process; // rax
  __int64 *v7; // r13
  __int64 v8; // rdx
  GdiHandleEntryDirectory **v9; // r15
  unsigned int v10; // ebx
  GdiHandleEntryDirectory *v11; // r14
  unsigned int v12; // r12d
  unsigned int v13; // edi
  __int64 v14; // rcx
  struct OBJECT *v15; // r9
  unsigned int v16; // ebx
  unsigned int v17; // r10d
  __int64 v18; // r8
  unsigned int v19; // ecx
  char v20; // al
  __int64 v21; // rsi
  __int64 v22; // rcx
  struct OBJECT *v23; // rax
  unsigned __int64 v24; // rcx
  unsigned int v25; // ebx
  __int64 v26; // rcx
  int v27; // edi
  __int64 *v28; // r9
  __int64 v29; // rsi
  __int64 ProcessPeb; // rax
  __int64 v31; // rbx
  __int64 v32; // r8
  __int64 v33; // rcx
  _QWORD *v34; // rax
  _QWORD *v35; // rdx
  struct OBJECT *v36; // rdi
  struct _ENTRY *Entry; // rax
  struct _ENTRY *v39; // rax
  int v40; // ecx
  unsigned int v41; // eax
  struct _ENTRY *v42; // rax
  struct _ENTRY *v43; // rax
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // r8
  int EtwGdiHandleType; // eax
  int v48; // r9d
  __int64 v49; // r11
  signed __int32 v50[8]; // [rsp+0h] [rbp-B8h] BYREF
  __int64 v51; // [rsp+28h] [rbp-90h]
  __int64 v52; // [rsp+30h] [rbp-88h]
  __int64 v53; // [rsp+38h] [rbp-80h]
  unsigned int v54; // [rsp+40h] [rbp-78h]
  int v55; // [rsp+44h] [rbp-74h]
  struct OBJECT *v56; // [rsp+48h] [rbp-70h]
  __int64 v57; // [rsp+50h] [rbp-68h]
  __int64 *v58; // [rsp+58h] [rbp-60h]
  _QWORD *v59; // [rsp+60h] [rbp-58h]
  struct OBJECT *v60; // [rsp+68h] [rbp-50h]
  GdiHandleEntryDirectory ***v61; // [rsp+70h] [rbp-48h]
  unsigned int v64; // [rsp+D0h] [rbp+18h]

  v54 = 0;
  CurrentProcessWin32Process = (__int64 *)PsGetCurrentProcessWin32Process();
  v7 = CurrentProcessWin32Process;
  v58 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process && !*CurrentProcessWin32Process )
  {
    v7 = 0LL;
    v58 = 0LL;
  }
  v61 = (GdiHandleEntryDirectory ***)(*(_QWORD *)(SGDGetSessionState() + 24) + 8008LL);
  v9 = *v61;
  v10 = *a3 & 0xFFFFFF;
  if ( v10 >= 0x10000 )
  {
    if ( *(_DWORD *)v9 > 0x10000u )
    {
      Entry = GdiHandleEntryDirectory::GetEntry(v9[2], (unsigned __int16)v10, 1);
      v8 = HIWORD(v10);
      if ( *((unsigned __int8 *)Entry + 13) == (_DWORD)v8 )
      {
        v10 = (unsigned __int16)v10;
      }
    }
    else
    {
      v10 = (unsigned __int16)v10;
    }
  }
  v11 = v9[2];
  v12 = *((_DWORD *)v11 + 514);
  v13 = v12 + ((*((unsigned __int16 *)v11 + 1) + 0xFFFF) << 16);
  if ( v10 >= v13 )
  {
    goto LABEL_66;
  }
  if ( v10 >= v12 )
  {
    v14 = ((v10 - v12) >> 16) + 1;
  }
  else
  {
    v14 = 0LL;
  }
  v8 = *((_QWORD *)v11 + v14 + 1);
  if ( (_DWORD)v14 )
  {
    v10 += ((1 - (_DWORD)v14) << 16) - v12;
  }
  if ( v10 >= *(_DWORD *)(v8 + 20) )
  {
LABEL_66:
    v15 = 0LL;
  }
  else
  {
    v8 = **(_QWORD **)(v8 + 24);
    v15 = *(struct OBJECT **)(*(_QWORD *)(v8 + 8LL * (v10 >> 8)) + 16LL * (unsigned __int8)v10 + 8);
  }
  v56 = v15;
  v60 = v15;
  v57 = *(_QWORD *)v15;
  v16 = (unsigned __int16)v57 | ((unsigned int)v57 >> 8) & 0xFF0000;
  if ( v16 < 0x10000 )
  {
    v17 = (unsigned __int16)v57 | ((unsigned int)v57 >> 8) & 0xFF0000;
    v64 = v17;
  }
  else
  {
    v17 = (unsigned __int16)v57;
    v64 = (unsigned __int16)v57;
    if ( *(_DWORD *)v9 > 0x10000u )
    {
      v39 = GdiHandleEntryDirectory::GetEntry(v11, (unsigned __int16)v57, 1);
      v8 = HIWORD(v16);
      v40 = *((unsigned __int8 *)v39 + 13);
      v41 = (unsigned __int16)v57 | ((unsigned int)v57 >> 8) & 0xFF0000;
      if ( v40 == (_DWORD)v8 )
      {
        v41 = (unsigned __int16)v57;
      }
      v17 = v41;
      v64 = v41;
      v15 = v56;
    }
  }
  if ( v16 >= 0x10000 )
  {
    if ( *(_DWORD *)v9 > 0x10000u )
    {
      v42 = GdiHandleEntryDirectory::GetEntry(v11, (unsigned __int16)v57, 1);
      v8 = HIWORD(v16);
      if ( *((unsigned __int8 *)v42 + 13) == (_DWORD)v8 )
      {
        v16 = (unsigned __int16)v57;
      }
      v15 = v56;
      v17 = v64;
    }
    else
    {
      v16 = (unsigned __int16)v57;
    }
  }
  v18 = 0LL;
  v19 = 0;
  if ( v16 >= v13 )
  {
    v20 = 0;
  }
  else
  {
    if ( v16 >= v12 )
    {
      v8 = ((v16 - v12) >> 16) + 1;
    }
    else
    {
      v8 = 0LL;
    }
    v18 = *((_QWORD *)v11 + v8 + 1);
    if ( (_DWORD)v8 )
    {
      v19 = v16 + ((1 - (_DWORD)v8) << 16) - v12;
    }
    else
    {
      v19 = v16;
    }
    v20 = 1;
  }
  v21 = 0LL;
  if ( v20 )
  {
    if ( v19 >= *(_DWORD *)(v18 + 20) )
    {
      v8 = 0LL;
    }
    else
    {
      v8 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v18 + 24) + 8LL * (v19 >> 8)) + 16LL * (unsigned __int8)v19 + 8);
    }
    if ( v8 )
    {
      v21 = *(_QWORD *)v18 + 24LL * v19;
    }
    v15 = v56;
  }
  if ( v16 >= 0x10000 )
  {
    if ( *(_DWORD *)v9 > 0x10000u )
    {
      v43 = GdiHandleEntryDirectory::GetEntry(v11, (unsigned __int16)v16, 1);
      v8 = HIWORD(v16);
      if ( *((unsigned __int8 *)v43 + 13) == (_DWORD)v8 )
      {
        v16 = (unsigned __int16)v57;
      }
      v15 = v56;
      v17 = v64;
    }
    else
    {
      v16 = (unsigned __int16)v57;
    }
    v7 = v58;
  }
  if ( v16 >= v13 )
  {
    goto LABEL_84;
  }
  if ( v16 >= v12 )
  {
    v22 = ((v16 - v12) >> 16) + 1;
  }
  else
  {
    v22 = 0LL;
  }
  v18 = *((_QWORD *)v11 + v22 + 1);
  if ( (_DWORD)v22 )
  {
    v16 += ((1 - (_DWORD)v22) << 16) - v12;
  }
  if ( v16 >= *(_DWORD *)(v18 + 20) )
  {
LABEL_84:
    v23 = 0LL;
  }
  else
  {
    v18 = *(_QWORD *)(v18 + 24);
    v8 = 2LL * (unsigned __int8)v16;
    v23 = *(struct OBJECT **)(*(_QWORD *)(*(_QWORD *)v18 + 8LL * (v16 >> 8)) + 16LL * (unsigned __int8)v16 + 8);
  }
  if ( v23 != v15 )
  {
    v21 = 0LL;
  }
  if ( v17 >= 0x10000 || *(_DWORD *)v9 > 0x10000u )
  {
    EtwGdiHandleType = GetEtwGdiHandleType(*(_BYTE *)(v21 + 14), v8, v18, *(_DWORD *)(v21 + 8) & 0xFFFFFFFE);
    EtwTraceGdiTransformHandle(v49, v49, EtwGdiHandleType, v48);
  }
  else
  {
    ++*(_BYTE *)(v21 + 13);
    v24 = v17 | ((unsigned __int64)*(unsigned __int16 *)(v21 + 12) << 16);
    *(_QWORD *)v15 = v24;
    *(_QWORD *)v21 = *(_QWORD *)v21 & 0xFFFFFFFFFF000000uLL | (unsigned __int16)v24 | (unsigned __int64)(((unsigned int)v24 >> 8) & 0xFF0000);
    v25 = *(_DWORD *)(v21 + 8) & 0xFFFFFFFE;
    v27 = GetEtwGdiHandleType(*(_BYTE *)(v21 + 14));
    v29 = *v28;
    if ( (Microsoft_Windows_Win32kEnableBits & 0x40000000000LL) != 0 )
    {
      v44 = *(unsigned int *)SGDGetUserSessionState(v26);
      LODWORD(v53) = v25;
      LODWORD(v52) = v44;
      LODWORD(v51) = v27;
      McTemplateK0ppqqq_EtwWriteTransfer(v44, v45, v46, v57, v29, v51, v52, v53);
    }
  }
  ProcessPeb = PsGetProcessPeb(*v7);
  v31 = ProcessPeb;
  if ( ProcessPeb )
  {
    v55 = 0;
    if ( *(_QWORD *)(ProcessPeb + 320)
      || _InterlockedCompareExchange64(
           (volatile signed __int64 *)(ProcessPeb + 320),
           (signed __int64)KeGetPcr()->NtTib.Self,
           0LL) )
    {
      v36 = v56;
    }
    else
    {
      v55 = 1;
      v32 = ProcessPeb + 4LL * a1;
      v33 = (unsigned int)dword_1C024B638[a1];
      if ( *(_DWORD *)(v32 + 328) < (unsigned int)v33 )
      {
        v34 = (_QWORD *)(ProcessPeb + 8 * ((unsigned int)dword_1C024B628[a1] + 43LL));
        v59 = v34;
        v35 = &v34[v33];
        while ( v34 != v35 )
        {
          if ( !*v34 )
          {
            v36 = v56;
            *v34 = *(_QWORD *)v56;
            ++*(_DWORD *)(v32 + 328);
            *a2 &= 0xFFFFFFF5;
            *a2 |= 1u;
            _InterlockedOr(v50, 0);
            v54 = 1;
            HANDLELOCK::vUnlock(a4);
            if ( a5 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)a5 + 12LL));
              *(_QWORD *)a5 = 0LL;
            }
            goto LABEL_54;
          }
          v59 = ++v34;
        }
      }
      v36 = v56;
LABEL_54:
      *(_QWORD *)(v31 + 320) = 0LL;
    }
  }
  else
  {
    v36 = v56;
  }
  if ( !v54 )
  {
    GdiHandleManager::_IncrementOrDecrementUniqueness(*v61, v36, 0);
  }
  return v54;
}
