/*
 * XREFs of SfnINCNTOUTSTRINGNULL
 * Callers:
 *     <none>
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ?AllocateCallbackData@@YAJPEAU_CAPTUREBUF@@KPEAPEAX@Z
 *     ?AllocCallbackMessage@@YAPEAXKK_KPEAEH0@Z
 *     ?CalcOutputStringSize@@YAKPEAU_CALLBACKSTATUS@@KHH@Z
 *     ?CopyOutputString@@YAXPEAU_CALLBACKSTATUS@@PEAU_LARGE_STRING@@IH@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     memset_0
 *     PopAndFreeAlwaysW32ThreadLock
 *     PushW32ThreadLock
 *     UserSetLastError
 */

unsigned __int8 *__fastcall SfnINCNTOUTSTRINGNULL(
        _QWORD *a1,
        int a2,
        ULONG_PTR a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  unsigned __int8 *v11; // rbx
  struct tagTHREADINFO *v12; // rax
  struct tagTHREADINFO *v13; // r15
  __int64 v14; // r14
  unsigned int v15; // eax
  unsigned __int64 v16; // rdi
  unsigned __int8 *result; // rax
  ULONG_PTR v18; // rax
  __int64 v19; // rdx
  __m128i *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v23; // edi
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __m128i *v27; // rcx
  __int64 *v28; // rdi
  __int64 v29; // rdi
  __m128i *v30; // rcx
  __int64 v31; // xmm0_8
  __int64 v32; // rcx
  _BYTE v33[4]; // [rsp+30h] [rbp-368h] BYREF
  int v34; // [rsp+34h] [rbp-364h] BYREF
  int v35; // [rsp+38h] [rbp-360h]
  unsigned __int8 *v36; // [rsp+40h] [rbp-358h]
  ULONG_PTR RegionSize[3]; // [rsp+48h] [rbp-350h] BYREF
  unsigned __int64 v38; // [rsp+60h] [rbp-338h] BYREF
  __int64 v39; // [rsp+68h] [rbp-330h]
  __m128i v40; // [rsp+70h] [rbp-328h] BYREF
  __int64 v41; // [rsp+80h] [rbp-318h]
  __int128 v42; // [rsp+90h] [rbp-308h] BYREF
  __int64 v43; // [rsp+A0h] [rbp-2F8h]
  __m128i v44; // [rsp+C8h] [rbp-2D0h]
  __int128 v45; // [rsp+D8h] [rbp-2C0h] BYREF
  __int64 v46; // [rsp+E8h] [rbp-2B0h]
  unsigned __int8 v47[96]; // [rsp+F0h] [rbp-2A8h] BYREF
  unsigned __int8 v48[512]; // [rsp+150h] [rbp-248h] BYREF

  RegionSize[0] = a3;
  v35 = a7 & 1;
  memset_0(v47, 0, sizeof(v47));
  v11 = v47;
  v38 = 0LL;
  v34 = 0;
  v39 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v12 = PtiCurrentShared();
  v13 = v12;
  if ( a1 )
  {
    v14 = a1[5] - *((_QWORD *)v12 + 60);
  }
  else
  {
    v14 = 0LL;
  }
  v15 = *(_DWORD *)(a4 + 4) & 0x7FFFFFFF;
  v16 = v15 + 2;
  if ( (unsigned int)v16 < v15 )
  {
    goto LABEL_37;
  }
  if ( *(int *)(a4 + 4) < 0 && !v35 )
  {
    v16 *= 2LL;
    if ( v16 > 0xFFFFFFFF )
    {
      goto LABEL_37;
    }
  }
  result = AllocCallbackMessage(96, 1u, (unsigned int)v16, v48, 0, 0x200uLL);
  v11 = result;
  v36 = result;
  if ( !result )
  {
    return result;
  }
  PtiCurrentShared();
  v42 = 0LL;
  v43 = 0LL;
  if ( v11 != v47 && v11 != v48 )
  {
    PushW32ThreadLock((__int64)v11, &v42, (__int64)Win32FreePool);
  }
  v18 = RegionSize[0];
  if ( RegionSize[0] < 2 )
  {
    goto LABEL_37;
  }
  *((_QWORD *)v11 + 5) = v14;
  *((_DWORD *)v11 + 12) = a2;
  *((_QWORD *)v11 + 7) = v18;
  *((_QWORD *)v11 + 8) = a5;
  *((_QWORD *)v11 + 9) = a6;
  if ( (int)AllocateCallbackData((struct _CAPTUREBUF *)v11, v16, (void **)v11 + 10) < 0 )
  {
    goto LABEL_37;
  }
  *((_DWORD *)v11 + 22) = v16;
  ThreadLock((__int64)a1, (__int64)&v45);
  v20 = (__m128i *)*((_QWORD *)v13 + 61);
  v44 = v20[4];
  v40 = v44;
  v41 = v20[5].m128i_i64[0];
  v20[4].m128i_i64[1] = v14;
  v21 = a1 ? *a1 : 0LL;
  *(_QWORD *)(*((_QWORD *)v13 + 61) + 64LL) = v21;
  v22 = a1 ? *(_QWORD *)(a1[5] + 224LL) : 0LL;
  *(_QWORD *)(*((_QWORD *)v13 + 61) + 80LL) = v22;
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v33, v19);
  EtwTraceBeginCallback(8LL);
  *((_QWORD *)v11 + 2) = 0LL;
  v23 = KeUserModeCallback(8LL, (__int64)v11, *(unsigned int *)v11, (__int64)&v38, (__int64)&v34);
  EtwTraceEndCallback(8LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v33);
  ThreadUnlock1(v25, v24, v26);
  v27 = (__m128i *)*((_QWORD *)v13 + 61);
  v27[4] = v44;
  v27[5].m128i_i64[0] = v41;
  if ( v23 < 0 || v34 != 24 )
  {
    goto LABEL_37;
  }
  v28 = (__int64 *)v38;
  if ( v38 + 8 < v38 || v38 + 8 > MmUserProbeAddress )
  {
    v28 = (__int64 *)MmUserProbeAddress;
  }
  v29 = *v28;
  v39 = v29;
  if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
  {
    goto LABEL_38;
  }
  v30 = (__m128i *)v38;
  if ( v38 + 24 < v38 || v38 + 24 > MmUserProbeAddress )
  {
    v30 = (__m128i *)MmUserProbeAddress;
  }
  v31 = v30[1].m128i_i64[0];
  v40 = *v30;
  v41 = v31;
  if ( !_mm_cvtsi128_si32(_mm_srli_si128(v40, 8)) )
  {
    goto LABEL_38;
  }
  v32 = *((_QWORD *)PtiCurrentShared() + 65);
  if ( v32 && (*(_DWORD *)(v32 + 84) & 1) != 0 && *(_QWORD *)(v32 + 96) == a4 )
  {
LABEL_37:
    v29 = 0LL;
  }
  else
  {
    v29 = (unsigned int)CalcOutputStringSize((struct _CALLBACKSTATUS *)&v40, v29, *(_DWORD *)(a4 + 4) >> 31, v35);
    v39 = v29;
    CopyOutputString((struct _CALLBACKSTATUS *)&v40, (PWCH *)a4, RegionSize[0], v35);
  }
LABEL_38:
  if ( v11 != v47 && v11 != v48 )
  {
    if ( *((_QWORD *)v11 + 4) )
    {
      RegionSize[0] = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v11 + 4, RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v42);
  }
  return (unsigned __int8 *)v29;
}
