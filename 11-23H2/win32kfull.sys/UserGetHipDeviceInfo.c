/*
 * XREFs of UserGetHipDeviceInfo
 * Callers:
 *     <none>
 * Callees:
 *     ?RtlStringCbCopyUnicodeString@@YAJPEAG_KPEBU_UNICODE_STRING@@@Z
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     GetMonitorRect
 */

__int64 __fastcall UserGetHipDeviceInfo(_DWORD *a1)
{
  unsigned int v1; // edi
  int v2; // ebp
  unsigned int v4; // r13d
  unsigned int v5; // r12d
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 Lock; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 i; // r14
  __int64 v16; // r15
  __int64 v17; // r11
  __int64 v18; // rbp
  unsigned int v19; // ecx
  int v20; // eax
  unsigned int v21; // ecx
  int v22; // eax
  int v23; // ecx
  int v24; // eax
  int v25; // ecx
  int v26; // eax
  int v27; // ecx
  __int64 v28; // r11
  __int64 v29; // r11
  __int64 v30; // rcx
  __int64 v31; // rdx
  int v32; // eax
  char *v33; // rax
  char *v34; // rax
  __m128i v36[3]; // [rsp+20h] [rbp-38h] BYREF
  int v37; // [rsp+60h] [rbp+8h]

  v1 = 0;
  v2 = *a1 - 4;
  v37 = v2;
  v4 = v2;
  v5 = 0;
  UserEnterUserCritSec();
  v9 = SGDGetUserSessionState(v7, v6, v8);
  Lock = CBaseInput::TmpGetLock(*(_QWORD *)(v9 + 16848));
  CInpPushLock::LockShared(Lock);
  v14 = SGDGetUserSessionState(v12, v11, v13);
  for ( i = CBaseInput::TmpGetDeviceList(*(_QWORD *)(v14 + 16848)); i; i = *(_QWORD *)(i + 56) )
  {
    if ( (*(_DWORD *)(i + 200) & 0x80u) != 0 )
    {
      v16 = *(_QWORD *)(i + 472);
      v17 = *(_QWORD *)(v16 + 16);
      if ( v2 )
      {
        if ( v4 < 0x450 )
        {
          v1 = -1073741789;
          break;
        }
        v18 = 276LL * v5;
        a1[v18 + 1] = *(_DWORD *)(v16 + 24);
        a1[v18 + 2] = *(_DWORD *)(v17 + 1352);
        v19 = a1[v18 + 3] & 0xFFFFFFFD | (*(_QWORD *)(v16 + 392) != 0LL ? 2 : 0);
        a1[v18 + 3] = v19;
        v20 = v19 ^ ((unsigned __int8)v19 ^ (unsigned __int8)(4 * BYTE1(*(_DWORD *)(v16 + 360)))) & 4;
        a1[v18 + 3] = v20;
        v21 = v20 & 0xFFFC03FF | (*(unsigned __int8 *)(v16 + 768) << 10);
        a1[v18 + 3] = v21;
        v22 = v21 ^ ((unsigned __int8)v21 ^ (unsigned __int8)(8 * (*(int *)(v16 + 360) >> 2))) & 8;
        a1[v18 + 3] = v22;
        v23 = v22 ^ ((unsigned __int8)v22 ^ (unsigned __int8)(16 * (*(int *)(v16 + 360) >> 3))) & 0x10;
        a1[v18 + 3] = v23;
        v24 = v23 ^ ((unsigned __int8)v23 ^ (unsigned __int8)(32 * (*(int *)(v16 + 360) >> 4))) & 0x20;
        a1[v18 + 3] = v24;
        v25 = v24 ^ ((unsigned __int8)v24 ^ (unsigned __int8)((unsigned __int8)(*(int *)(v16 + 360) >> 5) << 6)) & 0x40;
        a1[v18 + 3] = v25;
        v26 = v25 ^ ((unsigned __int8)v25 ^ *(_DWORD *)(v16 + 360) & 0x80) & 0x80;
        a1[v18 + 3] = v26;
        v27 = v26 ^ ((unsigned __int16)v26 ^ (unsigned __int16)((unsigned __int16)(*(int *)(v16 + 360) >> 9) << 8)) & 0x100;
        a1[v18 + 3] = v27;
        a1[v18 + 3] = v27 ^ ((unsigned __int16)v27 ^ (unsigned __int16)((unsigned __int16)(*(int *)(v16 + 360) >> 10) << 9)) & 0x200;
        a1[v18 + 4] = *(_DWORD *)(v17 + 2136);
        *(_OWORD *)&a1[v18 + 5] = *(_OWORD *)(v17 + 2120);
        *(_QWORD *)&a1[v18 + 9] = *(_QWORD *)(v17 + 1904);
        a1[v18 + 11] = *(_DWORD *)(v17 + 1916);
        a1[v18 + 16] = *(_DWORD *)(v17 + 1996);
        *(_QWORD *)&a1[v18 + 19] = *(_QWORD *)(v17 + 2112);
        *(_QWORD *)&a1[v18 + 17] = *(_QWORD *)(v17 + 2104);
        RtlStringCchCopyW((unsigned __int16 *)&a1[v18 + 85], 0x80uLL, (size_t *)(v17 + 1612));
        RtlStringCchCopyW((unsigned __int16 *)&a1[v18 + 149], 0x80uLL, (size_t *)(v28 + 1356));
        v30 = *(_QWORD *)(v29 + 1344);
        if ( v30 )
        {
          v31 = ValidateHmonitorNoRip(v30);
        }
        else
        {
          v31 = 0LL;
        }
        v32 = a1[v18 + 3];
        if ( v31 )
        {
          a1[v18 + 3] = v32 | 1;
          *(__m128i *)&a1[v18 + 12] = *GetMonitorRect(v36, v31);
        }
        else
        {
          a1[v18 + 3] = v32 & 0xFFFFFFFE;
          *(_OWORD *)&a1[v18 + 12] = 0LL;
        }
        v33 = (char *)&a1[v18];
        if ( *(_QWORD *)(v16 + 376) )
        {
          RtlStringCbCopyUnicodeString(v33 + 84, 0x100uLL, (const struct _UNICODE_STRING *)(v16 + 368));
        }
        else
        {
          *((_WORD *)v33 + 42) = 0;
        }
        v34 = (char *)&a1[v18];
        if ( *(_QWORD *)(v16 + 376) )
        {
          RtlStringCbCopyUnicodeString(v34 + 852, 0x100uLL, (const struct _UNICODE_STRING *)(v16 + 896));
        }
        else
        {
          *((_WORD *)v34 + 426) = 0;
        }
        v2 = v37;
        v4 -= 1104;
      }
      ++v5;
    }
  }
  CInpPushLock::UnLockShared(Lock);
  *a1 = 1104 * v5 + 4;
  UserLeaveUserCritSec();
  return v1;
}
