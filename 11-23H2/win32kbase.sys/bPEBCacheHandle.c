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
  GdiHandleEntryDirectory **v8; // r15
  unsigned int v9; // ebx
  GdiHandleEntryDirectory *v10; // r14
  unsigned int v11; // r12d
  unsigned int v12; // edi
  __int64 v13; // rcx
  __int64 v14; // rdx
  struct OBJECT *v15; // r9
  unsigned int v16; // ebx
  unsigned int v17; // r10d
  __int64 v18; // r8
  unsigned int v19; // ecx
  __int64 v20; // rdx
  char v21; // al
  __int64 v22; // rsi
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  struct OBJECT *v26; // rax
  unsigned __int64 v27; // rcx
  unsigned int v28; // ebx
  __int64 v29; // rcx
  int v30; // edi
  __int64 *v31; // r9
  __int64 v32; // rsi
  __int64 ProcessPeb; // rax
  __int64 v34; // rbx
  __int64 v35; // r8
  __int64 v36; // rcx
  _QWORD *v37; // rax
  _QWORD *v38; // rdx
  struct OBJECT *v39; // rdi
  int v41; // ecx
  unsigned int v42; // eax
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // r8
  int EtwGdiHandleType; // eax
  int v47; // r9d
  __int64 v48; // r11
  signed __int32 v49[8]; // [rsp+0h] [rbp-B8h] BYREF
  __int64 v50; // [rsp+28h] [rbp-90h]
  __int64 v51; // [rsp+30h] [rbp-88h]
  __int64 v52; // [rsp+38h] [rbp-80h]
  unsigned int v53; // [rsp+40h] [rbp-78h]
  int v54; // [rsp+44h] [rbp-74h]
  struct OBJECT *v55; // [rsp+48h] [rbp-70h]
  __int64 v56; // [rsp+50h] [rbp-68h]
  __int64 *v57; // [rsp+58h] [rbp-60h]
  _QWORD *v58; // [rsp+60h] [rbp-58h]
  struct OBJECT *v59; // [rsp+68h] [rbp-50h]
  GdiHandleEntryDirectory ***v60; // [rsp+70h] [rbp-48h]
  unsigned int v63; // [rsp+D0h] [rbp+18h]

  v53 = 0;
  CurrentProcessWin32Process = (__int64 *)PsGetCurrentProcessWin32Process();
  v7 = CurrentProcessWin32Process;
  v57 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process && !*CurrentProcessWin32Process )
  {
    v7 = 0LL;
    v57 = 0LL;
  }
  v60 = (GdiHandleEntryDirectory ***)(*(_QWORD *)(SGDGetSessionState() + 24) + 8008LL);
  v8 = *v60;
  v9 = *a3 & 0xFFFFFF;
  if ( v9 >= 0x10000 )
  {
    if ( *(_DWORD *)v8 > 0x10000u )
    {
      if ( *((unsigned __int8 *)GdiHandleEntryDirectory::GetEntry(v8[2], (unsigned __int16)v9, 1) + 13) == HIWORD(v9) )
      {
        v9 = (unsigned __int16)v9;
      }
    }
    else
    {
      v9 = (unsigned __int16)v9;
    }
  }
  v10 = v8[2];
  v11 = *((_DWORD *)v10 + 514);
  v12 = v11 + ((*((unsigned __int16 *)v10 + 1) + 0xFFFF) << 16);
  if ( v9 >= v12 )
  {
    goto LABEL_66;
  }
  if ( v9 >= v11 )
  {
    v13 = ((v9 - v11) >> 16) + 1;
  }
  else
  {
    v13 = 0LL;
  }
  v14 = *((_QWORD *)v10 + v13 + 1);
  if ( (_DWORD)v13 )
  {
    v9 += ((1 - (_DWORD)v13) << 16) - v11;
  }
  if ( v9 >= *(_DWORD *)(v14 + 20) )
  {
LABEL_66:
    v15 = 0LL;
  }
  else
  {
    v15 = *(struct OBJECT **)(*(_QWORD *)(**(_QWORD **)(v14 + 24) + 8LL * (v9 >> 8)) + 16LL * (unsigned __int8)v9 + 8);
  }
  v55 = v15;
  v59 = v15;
  v56 = *(_QWORD *)v15;
  v16 = (unsigned __int16)v56 | ((unsigned int)v56 >> 8) & 0xFF0000;
  if ( v16 < 0x10000 )
  {
    v17 = (unsigned __int16)v56 | ((unsigned int)v56 >> 8) & 0xFF0000;
    v63 = v17;
  }
  else
  {
    v17 = (unsigned __int16)v56;
    v63 = (unsigned __int16)v56;
    if ( *(_DWORD *)v8 > 0x10000u )
    {
      v41 = *((unsigned __int8 *)GdiHandleEntryDirectory::GetEntry(v10, (unsigned __int16)v56, 1) + 13);
      v42 = (unsigned __int16)v56 | ((unsigned int)v56 >> 8) & 0xFF0000;
      if ( v41 == HIWORD(v16) )
      {
        v42 = (unsigned __int16)v56;
      }
      v17 = v42;
      v63 = v42;
      v15 = v55;
    }
  }
  if ( v16 >= 0x10000 )
  {
    if ( *(_DWORD *)v8 > 0x10000u )
    {
      if ( *((unsigned __int8 *)GdiHandleEntryDirectory::GetEntry(v10, (unsigned __int16)v56, 1) + 13) == ((unsigned __int16)v56 | ((unsigned int)v56 >> 8) & 0xFF0000) >> 16 )
      {
        v16 = (unsigned __int16)v56;
      }
      v15 = v55;
      v17 = v63;
    }
    else
    {
      v16 = (unsigned __int16)v56;
    }
  }
  v18 = 0LL;
  v19 = 0;
  if ( v16 >= v12 )
  {
    v21 = 0;
  }
  else
  {
    if ( v16 >= v11 )
    {
      v20 = ((v16 - v11) >> 16) + 1;
    }
    else
    {
      v20 = 0LL;
    }
    v18 = *((_QWORD *)v10 + v20 + 1);
    if ( (_DWORD)v20 )
    {
      v19 = v16 + ((1 - (_DWORD)v20) << 16) - v11;
    }
    else
    {
      v19 = v16;
    }
    v21 = 1;
  }
  v22 = 0LL;
  if ( v21 )
  {
    if ( v19 >= *(_DWORD *)(v18 + 20) )
    {
      v23 = 0LL;
    }
    else
    {
      v23 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v18 + 24) + 8LL * (v19 >> 8)) + 16LL * (unsigned __int8)v19 + 8);
    }
    if ( v23 )
    {
      v22 = *(_QWORD *)v18 + 24LL * v19;
    }
    v15 = v55;
  }
  if ( v16 >= 0x10000 )
  {
    if ( *(_DWORD *)v8 > 0x10000u )
    {
      if ( *((unsigned __int8 *)GdiHandleEntryDirectory::GetEntry(v10, (unsigned __int16)v16, 1) + 13) == HIWORD(v16) )
      {
        v16 = (unsigned __int16)v56;
      }
      v15 = v55;
      v17 = v63;
    }
    else
    {
      v16 = (unsigned __int16)v56;
    }
    v7 = v57;
  }
  if ( v16 >= v12 )
  {
    goto LABEL_84;
  }
  if ( v16 >= v11 )
  {
    v24 = ((v16 - v11) >> 16) + 1;
  }
  else
  {
    v24 = 0LL;
  }
  v25 = *((_QWORD *)v10 + v24 + 1);
  if ( (_DWORD)v24 )
  {
    v16 += ((1 - (_DWORD)v24) << 16) - v11;
  }
  if ( v16 >= *(_DWORD *)(v25 + 20) )
  {
LABEL_84:
    v26 = 0LL;
  }
  else
  {
    v26 = *(struct OBJECT **)(*(_QWORD *)(**(_QWORD **)(v25 + 24) + 8LL * (v16 >> 8)) + 16LL * (unsigned __int8)v16 + 8);
  }
  if ( v26 != v15 )
  {
    v22 = 0LL;
  }
  if ( v17 >= 0x10000 || *(_DWORD *)v8 > 0x10000u )
  {
    EtwGdiHandleType = GetEtwGdiHandleType(*(_BYTE *)(v22 + 14));
    EtwTraceGdiTransformHandle(v48, v48, EtwGdiHandleType, v47);
  }
  else
  {
    ++*(_BYTE *)(v22 + 13);
    v27 = v17 | ((unsigned __int64)*(unsigned __int16 *)(v22 + 12) << 16);
    *(_QWORD *)v15 = v27;
    *(_QWORD *)v22 = *(_QWORD *)v22 & 0xFFFFFFFFFF000000uLL | (unsigned __int16)v27 | (unsigned __int64)(((unsigned int)v27 >> 8) & 0xFF0000);
    v28 = *(_DWORD *)(v22 + 8) & 0xFFFFFFFE;
    v30 = GetEtwGdiHandleType(*(_BYTE *)(v22 + 14));
    v32 = *v31;
    if ( (Microsoft_Windows_Win32kEnableBits & 0x40000000000LL) != 0 )
    {
      v43 = *(unsigned int *)SGDGetUserSessionState(v29);
      LODWORD(v52) = v28;
      LODWORD(v51) = v43;
      LODWORD(v50) = v30;
      McTemplateK0ppqqq_EtwWriteTransfer(v43, v44, v45, v56, v32, v50, v51, v52);
    }
  }
  ProcessPeb = PsGetProcessPeb(*v7);
  v34 = ProcessPeb;
  if ( ProcessPeb )
  {
    v54 = 0;
    if ( *(_QWORD *)(ProcessPeb + 320)
      || _InterlockedCompareExchange64(
           (volatile signed __int64 *)(ProcessPeb + 320),
           (signed __int64)KeGetPcr()->NtTib.Self,
           0LL) )
    {
      v39 = v55;
    }
    else
    {
      v54 = 1;
      v35 = ProcessPeb + 4LL * a1;
      v36 = (unsigned int)dword_1C024B638[a1];
      if ( *(_DWORD *)(v35 + 328) < (unsigned int)v36 )
      {
        v37 = (_QWORD *)(ProcessPeb + 8 * ((unsigned int)dword_1C024B628[a1] + 43LL));
        v58 = v37;
        v38 = &v37[v36];
        while ( v37 != v38 )
        {
          if ( !*v37 )
          {
            v39 = v55;
            *v37 = *(_QWORD *)v55;
            ++*(_DWORD *)(v35 + 328);
            *a2 &= 0xFFFFFFF5;
            *a2 |= 1u;
            _InterlockedOr(v49, 0);
            v53 = 1;
            HANDLELOCK::vUnlock(a4);
            if ( a5 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)a5 + 12LL));
              *(_QWORD *)a5 = 0LL;
            }
            goto LABEL_54;
          }
          v58 = ++v37;
        }
      }
      v39 = v55;
LABEL_54:
      *(_QWORD *)(v34 + 320) = 0LL;
    }
  }
  else
  {
    v39 = v55;
  }
  if ( !v53 )
  {
    GdiHandleManager::_IncrementOrDecrementUniqueness(*v60, v39, 0);
  }
  return v53;
}
