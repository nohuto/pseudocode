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
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v23; // edi
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rcx
  unsigned __int64 *v28; // rdi
  unsigned __int64 v29; // rdi
  __int64 v30; // rcx
  _QWORD *v31; // rcx
  ULONG64 v32; // rcx
  __int64 v33; // xmm0_8
  __int64 v34; // rcx
  int v35; // r14d
  int v36; // r8d
  unsigned int v37; // r8d
  unsigned int v38; // eax
  _BYTE v39[4]; // [rsp+30h] [rbp-368h] BYREF
  int v40; // [rsp+34h] [rbp-364h] BYREF
  int v41; // [rsp+38h] [rbp-360h]
  unsigned __int8 *v42; // [rsp+40h] [rbp-358h]
  unsigned __int64 v43; // [rsp+48h] [rbp-350h] BYREF
  ULONG_PTR RegionSize; // [rsp+50h] [rbp-348h] BYREF
  int v45; // [rsp+58h] [rbp-340h]
  __int128 v46; // [rsp+70h] [rbp-328h] BYREF
  __int64 v47; // [rsp+80h] [rbp-318h]
  __int128 v48; // [rsp+90h] [rbp-308h] BYREF
  __int64 v49; // [rsp+A0h] [rbp-2F8h]
  __int128 v50; // [rsp+D0h] [rbp-2C8h]
  __int128 v51; // [rsp+E0h] [rbp-2B8h] BYREF
  __int64 v52; // [rsp+F0h] [rbp-2A8h]
  unsigned __int8 v53[96]; // [rsp+100h] [rbp-298h] BYREF
  unsigned __int8 v54[512]; // [rsp+160h] [rbp-238h] BYREF

  v45 = a2;
  v41 = a7 & 1;
  memset_0(v53, 0, sizeof(v53));
  v12 = v53;
  v43 = 0LL;
  v40 = 0;
  RegionSize = 0LL;
  v51 = 0LL;
  v52 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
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
    if ( a4[1] >= 0 || v41 || (v17 *= 2LL, v17 <= 0xFFFFFFFF) )
    {
      result = AllocCallbackMessage(96, 1u, (unsigned int)v17, v54, 0, 0x200uLL);
      v12 = result;
      v42 = result;
      if ( !result )
      {
        return result;
      }
      PtiCurrentShared();
      v48 = 0LL;
      v49 = 0LL;
      if ( v12 != v53 && v12 != v54 )
      {
        PushW32ThreadLock((__int64)v12, &v48, (__int64)Win32FreePool);
      }
      *((_QWORD *)v12 + 5) = v15;
      *((_DWORD *)v12 + 12) = v45;
      *((_QWORD *)v12 + 7) = a3;
      *((_QWORD *)v12 + 8) = a5;
      *((_QWORD *)v12 + 9) = a6;
      if ( (int)AllocateCallbackData((struct _CAPTUREBUF *)v12, v17, (void **)v12 + 10) >= 0 )
      {
        *((_DWORD *)v12 + 22) = v17;
        ThreadLock((__int64)a1, (__int64)&v51);
        v20 = *((_QWORD *)v14 + 61);
        v50 = *(_OWORD *)(v20 + 64);
        v46 = v50;
        v47 = *(_QWORD *)(v20 + 80);
        *(_QWORD *)(v20 + 72) = v15;
        v21 = a1 ? *a1 : 0LL;
        *(_QWORD *)(*((_QWORD *)v14 + 61) + 64LL) = v21;
        v22 = a1 ? *(_QWORD *)(a1[5] + 224LL) : 0LL;
        *(_QWORD *)(*((_QWORD *)v14 + 61) + 80LL) = v22;
        LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v39, v19);
        EtwTraceBeginCallback(72LL);
        *((_QWORD *)v12 + 2) = 0LL;
        v23 = KeUserModeCallback(72LL, (__int64)v12, *(unsigned int *)v12, (__int64)&v43, (__int64)&v40);
        EtwTraceEndCallback(72LL);
        LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v39);
        ThreadUnlock1(v25, v24, v26);
        v27 = *((_QWORD *)v14 + 61);
        *(_OWORD *)(v27 + 64) = v50;
        *(_QWORD *)(v27 + 80) = v47;
        if ( v23 >= 0 && v40 == 24 )
        {
          v28 = (unsigned __int64 *)v43;
          if ( v43 + 8 < v43 || v43 + 8 > MmUserProbeAddress )
          {
            v28 = (unsigned __int64 *)MmUserProbeAddress;
          }
          v29 = *v28;
          RegionSize = v29;
          if ( (v29 & 0x80000000) != 0LL || a9 && (*(_DWORD *)(a9 + 84) & 5) != 0 || (a7 & 2) != 0 )
          {
            goto LABEL_53;
          }
          if ( a8 )
          {
            v30 = *((_QWORD *)PtiCurrentShared() + 65);
            if ( !v30 || (*(_DWORD *)(v30 + 84) & 1) == 0 || *(_QWORD *)(v30 + 96) != *((_QWORD *)a4 + 1) )
            {
              v31 = *(_QWORD **)(v43 + 16);
              if ( v31 + 1 < v31 || (unsigned __int64)(v31 + 1) > MmUserProbeAddress )
              {
                v31 = (_QWORD *)MmUserProbeAddress;
              }
              **((_QWORD **)a4 + 1) = *v31;
              goto LABEL_46;
            }
          }
          else
          {
            v32 = v43;
            if ( v43 + 24 < v43 || v43 + 24 > MmUserProbeAddress )
            {
              v32 = MmUserProbeAddress;
            }
            v33 = *(_QWORD *)(v32 + 16);
            v46 = *(_OWORD *)v32;
            v47 = v33;
            v34 = *((_QWORD *)PtiCurrentShared() + 65);
            if ( !v34 || (*(_DWORD *)(v34 + 84) & 1) == 0 || *(int **)(v34 + 96) != a4 )
            {
              v35 = v41;
              v29 = (unsigned int)CalcOutputStringSize(
                                    (struct _CALLBACKSTATUS *)&v46,
                                    v29,
                                    (unsigned int)a4[1] >> 31,
                                    v41);
              RegionSize = v29;
              v36 = a4[1];
              if ( v36 >= 0 )
              {
                v37 = ((unsigned int)v36 >> 1) & 0x3FFFFFFF;
              }
              else
              {
                v37 = v36 & 0x7FFFFFFF;
              }
              CopyOutputString((struct _CALLBACKSTATUS *)&v46, (PWCH *)a4, v37, v35);
LABEL_46:
              if ( !a8 && v29 != -1LL )
              {
                v38 = (unsigned int)*a4 >> 1;
                if ( a4[1] < 0 )
                {
                  v38 = *a4;
                }
                if ( v29 > v38 )
                {
                  LODWORD(v29) = v38;
                }
              }
              goto LABEL_53;
            }
          }
        }
      }
    }
  }
  LODWORD(v29) = 0;
LABEL_53:
  if ( v12 != v53 && v12 != v54 )
  {
    if ( *((_QWORD *)v12 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v12 + 4, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v48);
  }
  return (unsigned __int8 *)(unsigned int)v29;
}
