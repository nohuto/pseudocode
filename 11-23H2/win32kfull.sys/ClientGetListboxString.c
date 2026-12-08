/*
 * XREFs of ClientGetListboxString
 * Callers:
 *     SfnOUTCBOXSTRING
 *     SfnOUTLBOXSTRING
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

unsigned __int8 *__fastcall ClientGetListboxString(
        _QWORD *a1,
        int a2,
        __int64 a3,
        int *a4,
        __int64 a5,
        __int64 a6,
        char a7,
        int a8,
        __int64 a9)
{
  unsigned __int8 *v12; // rbx
  struct tagTHREADINFO *v13; // rax
  struct tagTHREADINFO *v14; // r13
  __int64 v15; // r14
  unsigned int v16; // eax
  unsigned __int64 v17; // rdi
  unsigned __int8 *result; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rcx
  int v22; // edi
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rcx
  unsigned __int64 *v27; // rdi
  unsigned __int64 v28; // rdi
  __int64 v29; // rcx
  _QWORD *v30; // rcx
  ULONG64 v31; // rcx
  __int64 v32; // xmm0_8
  __int64 v33; // rcx
  int v34; // r14d
  int v35; // r8d
  unsigned int v36; // r8d
  unsigned int v37; // eax
  _BYTE v38[4]; // [rsp+30h] [rbp-368h] BYREF
  int v39; // [rsp+34h] [rbp-364h] BYREF
  int v40; // [rsp+38h] [rbp-360h]
  unsigned __int8 *v41; // [rsp+40h] [rbp-358h]
  unsigned __int64 v42; // [rsp+48h] [rbp-350h] BYREF
  ULONG_PTR RegionSize; // [rsp+50h] [rbp-348h] BYREF
  int v44; // [rsp+58h] [rbp-340h]
  __int128 v45; // [rsp+70h] [rbp-328h] BYREF
  __int64 v46; // [rsp+80h] [rbp-318h]
  __int128 v47; // [rsp+90h] [rbp-308h] BYREF
  __int64 v48; // [rsp+A0h] [rbp-2F8h]
  __int128 v49; // [rsp+D0h] [rbp-2C8h]
  __int128 v50; // [rsp+E0h] [rbp-2B8h] BYREF
  __int64 v51; // [rsp+F0h] [rbp-2A8h]
  unsigned __int8 v52[96]; // [rsp+100h] [rbp-298h] BYREF
  unsigned __int8 v53[512]; // [rsp+160h] [rbp-238h] BYREF

  v44 = a2;
  v40 = a7 & 1;
  memset_0(v52, 0, sizeof(v52));
  v12 = v52;
  v42 = 0LL;
  v39 = 0;
  RegionSize = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v13 = PtiCurrentShared();
  v14 = v13;
  if ( a1 )
  {
    v15 = a1[5] - *((_QWORD *)v13 + 60);
  }
  else
  {
    v15 = 0LL;
  }
  v16 = a4[1] & 0x7FFFFFFF;
  v17 = v16 + 2;
  if ( (unsigned int)v17 >= v16 )
  {
    if ( a4[1] >= 0 || v40 || (v17 *= 2LL, v17 <= 0xFFFFFFFF) )
    {
      result = AllocCallbackMessage(96, 1u, (unsigned int)v17, v53, 0, 0x200uLL);
      v12 = result;
      v41 = result;
      if ( !result )
      {
        return result;
      }
      PtiCurrentShared();
      v47 = 0LL;
      v48 = 0LL;
      if ( v12 != v52 && v12 != v53 )
      {
        PushW32ThreadLock((__int64)v12, &v47, (__int64)Win32FreePool);
      }
      *((_QWORD *)v12 + 5) = v15;
      *((_DWORD *)v12 + 12) = v44;
      *((_QWORD *)v12 + 7) = a3;
      *((_QWORD *)v12 + 8) = a5;
      *((_QWORD *)v12 + 9) = a6;
      if ( (int)AllocateCallbackData((struct _CAPTUREBUF *)v12, v17, (void **)v12 + 10) >= 0 )
      {
        *((_DWORD *)v12 + 22) = v17;
        ThreadLock((__int64)a1, (__int64)&v50);
        v19 = *((_QWORD *)v14 + 61);
        v49 = *(_OWORD *)(v19 + 64);
        v45 = v49;
        v46 = *(_QWORD *)(v19 + 80);
        *(_QWORD *)(v19 + 72) = v15;
        v20 = a1 ? *a1 : 0LL;
        *(_QWORD *)(*((_QWORD *)v14 + 61) + 64LL) = v20;
        v21 = a1 ? *(_QWORD *)(a1[5] + 224LL) : 0LL;
        *(_QWORD *)(*((_QWORD *)v14 + 61) + 80LL) = v21;
        LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v38);
        EtwTraceBeginCallback(72LL);
        *((_QWORD *)v12 + 2) = 0LL;
        v22 = KeUserModeCallback(72LL, (__int64)v12, *(unsigned int *)v12, (__int64)&v42, (__int64)&v39);
        EtwTraceEndCallback(72LL);
        LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v38);
        ThreadUnlock1(v24, v23, v25);
        v26 = *((_QWORD *)v14 + 61);
        *(_OWORD *)(v26 + 64) = v49;
        *(_QWORD *)(v26 + 80) = v46;
        if ( v22 >= 0 && v39 == 24 )
        {
          v27 = (unsigned __int64 *)v42;
          if ( v42 + 8 < v42 || v42 + 8 > MmUserProbeAddress )
          {
            v27 = (unsigned __int64 *)MmUserProbeAddress;
          }
          v28 = *v27;
          RegionSize = v28;
          if ( (v28 & 0x80000000) != 0LL || a9 && (*(_DWORD *)(a9 + 84) & 5) != 0 || (a7 & 2) != 0 )
          {
            goto LABEL_53;
          }
          if ( a8 )
          {
            v29 = *((_QWORD *)PtiCurrentShared() + 65);
            if ( !v29 || (*(_DWORD *)(v29 + 84) & 1) == 0 || *(_QWORD *)(v29 + 96) != *((_QWORD *)a4 + 1) )
            {
              v30 = *(_QWORD **)(v42 + 16);
              if ( v30 + 1 < v30 || (unsigned __int64)(v30 + 1) > MmUserProbeAddress )
              {
                v30 = (_QWORD *)MmUserProbeAddress;
              }
              **((_QWORD **)a4 + 1) = *v30;
              goto LABEL_46;
            }
          }
          else
          {
            v31 = v42;
            if ( v42 + 24 < v42 || v42 + 24 > MmUserProbeAddress )
            {
              v31 = MmUserProbeAddress;
            }
            v32 = *(_QWORD *)(v31 + 16);
            v45 = *(_OWORD *)v31;
            v46 = v32;
            v33 = *((_QWORD *)PtiCurrentShared() + 65);
            if ( !v33 || (*(_DWORD *)(v33 + 84) & 1) == 0 || *(int **)(v33 + 96) != a4 )
            {
              v34 = v40;
              v28 = (unsigned int)CalcOutputStringSize(
                                    (struct _CALLBACKSTATUS *)&v45,
                                    v28,
                                    (unsigned int)a4[1] >> 31,
                                    v40);
              RegionSize = v28;
              v35 = a4[1];
              if ( v35 >= 0 )
              {
                v36 = ((unsigned int)v35 >> 1) & 0x3FFFFFFF;
              }
              else
              {
                v36 = v35 & 0x7FFFFFFF;
              }
              CopyOutputString((struct _CALLBACKSTATUS *)&v45, (PWCH *)a4, v36, v34);
LABEL_46:
              if ( !a8 && v28 != -1LL )
              {
                v37 = (unsigned int)*a4 >> 1;
                if ( a4[1] < 0 )
                {
                  v37 = *a4;
                }
                if ( v28 > v37 )
                {
                  LODWORD(v28) = v37;
                }
              }
              goto LABEL_53;
            }
          }
        }
      }
    }
  }
  LODWORD(v28) = 0;
LABEL_53:
  if ( v12 != v52 && v12 != v53 )
  {
    if ( *((_QWORD *)v12 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v12 + 4, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v47);
  }
  return (unsigned __int8 *)(unsigned int)v28;
}
