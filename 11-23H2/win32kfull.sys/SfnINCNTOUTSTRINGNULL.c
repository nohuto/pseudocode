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
  __m128i *v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rcx
  int v22; // edi
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __m128i *v26; // rcx
  __int64 *v27; // rdi
  __int64 v28; // rdi
  __m128i *v29; // rcx
  __int64 v30; // xmm0_8
  __int64 v31; // rcx
  _BYTE v32[4]; // [rsp+30h] [rbp-368h] BYREF
  int v33; // [rsp+34h] [rbp-364h] BYREF
  int v34; // [rsp+38h] [rbp-360h]
  unsigned __int8 *v35; // [rsp+40h] [rbp-358h]
  ULONG_PTR RegionSize[3]; // [rsp+48h] [rbp-350h] BYREF
  unsigned __int64 v37; // [rsp+60h] [rbp-338h] BYREF
  __int64 v38; // [rsp+68h] [rbp-330h]
  __m128i v39; // [rsp+70h] [rbp-328h] BYREF
  __int64 v40; // [rsp+80h] [rbp-318h]
  __int128 v41; // [rsp+90h] [rbp-308h] BYREF
  __int64 v42; // [rsp+A0h] [rbp-2F8h]
  __m128i v43; // [rsp+C8h] [rbp-2D0h]
  __int128 v44; // [rsp+D8h] [rbp-2C0h] BYREF
  __int64 v45; // [rsp+E8h] [rbp-2B0h]
  unsigned __int8 v46[96]; // [rsp+F0h] [rbp-2A8h] BYREF
  unsigned __int8 v47[512]; // [rsp+150h] [rbp-248h] BYREF

  RegionSize[0] = a3;
  v34 = a7 & 1;
  memset_0(v46, 0, sizeof(v46));
  v11 = v46;
  v37 = 0LL;
  v33 = 0;
  v38 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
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
  if ( *(int *)(a4 + 4) < 0 && !v34 )
  {
    v16 *= 2LL;
    if ( v16 > 0xFFFFFFFF )
    {
      goto LABEL_37;
    }
  }
  result = AllocCallbackMessage(96, 1u, (unsigned int)v16, v47, 0, 0x200uLL);
  v11 = result;
  v35 = result;
  if ( !result )
  {
    return result;
  }
  PtiCurrentShared();
  v41 = 0LL;
  v42 = 0LL;
  if ( v11 != v46 && v11 != v47 )
  {
    PushW32ThreadLock((__int64)v11, &v41, (__int64)Win32FreePool);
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
  ThreadLock((__int64)a1, (__int64)&v44);
  v19 = (__m128i *)*((_QWORD *)v13 + 61);
  v43 = v19[4];
  v39 = v43;
  v40 = v19[5].m128i_i64[0];
  v19[4].m128i_i64[1] = v14;
  v20 = a1 ? *a1 : 0LL;
  *(_QWORD *)(*((_QWORD *)v13 + 61) + 64LL) = v20;
  v21 = a1 ? *(_QWORD *)(a1[5] + 224LL) : 0LL;
  *(_QWORD *)(*((_QWORD *)v13 + 61) + 80LL) = v21;
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v32);
  EtwTraceBeginCallback(8LL);
  *((_QWORD *)v11 + 2) = 0LL;
  v22 = KeUserModeCallback(8LL, (__int64)v11, *(unsigned int *)v11, (__int64)&v37, (__int64)&v33);
  EtwTraceEndCallback(8LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v32);
  ThreadUnlock1(v24, v23, v25);
  v26 = (__m128i *)*((_QWORD *)v13 + 61);
  v26[4] = v43;
  v26[5].m128i_i64[0] = v40;
  if ( v22 < 0 || v33 != 24 )
  {
    goto LABEL_37;
  }
  v27 = (__int64 *)v37;
  if ( v37 + 8 < v37 || v37 + 8 > MmUserProbeAddress )
  {
    v27 = (__int64 *)MmUserProbeAddress;
  }
  v28 = *v27;
  v38 = v28;
  if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
  {
    goto LABEL_38;
  }
  v29 = (__m128i *)v37;
  if ( v37 + 24 < v37 || v37 + 24 > MmUserProbeAddress )
  {
    v29 = (__m128i *)MmUserProbeAddress;
  }
  v30 = v29[1].m128i_i64[0];
  v39 = *v29;
  v40 = v30;
  if ( !_mm_cvtsi128_si32(_mm_srli_si128(v39, 8)) )
  {
    goto LABEL_38;
  }
  v31 = *((_QWORD *)PtiCurrentShared() + 65);
  if ( v31 && (*(_DWORD *)(v31 + 84) & 1) != 0 && *(_QWORD *)(v31 + 96) == a4 )
  {
LABEL_37:
    v28 = 0LL;
  }
  else
  {
    v28 = (unsigned int)CalcOutputStringSize((struct _CALLBACKSTATUS *)&v39, v28, *(_DWORD *)(a4 + 4) >> 31, v34);
    v38 = v28;
    CopyOutputString((struct _CALLBACKSTATUS *)&v39, (PWCH *)a4, RegionSize[0], v34);
  }
LABEL_38:
  if ( v11 != v46 && v11 != v47 )
  {
    if ( *((_QWORD *)v11 + 4) )
    {
      RegionSize[0] = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v11 + 4, RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v41);
  }
  return (unsigned __int8 *)v28;
}
