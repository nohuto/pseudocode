/*
 * XREFs of xxxClientPSMTextOut
 * Callers:
 *     xxxPSMTextOut
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ?AllocCallbackMessage@@YAPEAXKK_KPEAEH0@Z
 *     ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     CreateCompatiblePublicDC
 *     GreSaveDCInternal
 *     memset_0
 *     NtGdiBitBltInternal
 *     PopAndFreeAlwaysW32ThreadLock
 *     PushW32ThreadLock
 */

HDC __fastcall xxxClientPSMTextOut(Gre::Base *a1, unsigned int a2, unsigned int a3, char **a4, int a5, int a6)
{
  HDC result; // rax
  HDC v11; // r14
  unsigned __int8 *v12; // rdi
  unsigned int v13; // ebx
  int v14; // r12d
  _BYTE v15[4]; // [rsp+60h] [rbp-2D8h] BYREF
  int v16; // [rsp+64h] [rbp-2D4h] BYREF
  __int64 v17; // [rsp+68h] [rbp-2D0h] BYREF
  ULONG_PTR RegionSize; // [rsp+70h] [rbp-2C8h] BYREF
  _QWORD v19[3]; // [rsp+78h] [rbp-2C0h] BYREF
  __int128 v20; // [rsp+90h] [rbp-2A8h] BYREF
  __int64 v21; // [rsp+A0h] [rbp-298h]
  unsigned __int8 v22[80]; // [rsp+B0h] [rbp-288h] BYREF
  unsigned __int8 v23[512]; // [rsp+100h] [rbp-238h] BYREF

  RegionSize = (ULONG_PTR)a1;
  memset_0(v22, 0, sizeof(v22));
  v19[0] = 0LL;
  v16 = 0;
  v17 = 0LL;
  result = CreateCompatiblePublicDC((HDC)a1, &v17);
  v11 = result;
  v19[2] = result;
  if ( result )
  {
    result = (HDC)AllocCallbackMessage(80, 1u, *((unsigned __int16 *)a4 + 1), v23, 1, 0x200uLL);
    v12 = (unsigned __int8 *)result;
    v19[1] = result;
    if ( result )
    {
      PtiCurrentShared();
      v20 = 0LL;
      v21 = 0LL;
      if ( v12 != v22 && v12 != v23 )
      {
        PushW32ThreadLock((__int64)v12, &v20, (__int64)Win32FreePool);
      }
      *((_QWORD *)v12 + 7) = v11;
      *((_DWORD *)v12 + 16) = a2;
      *((_DWORD *)v12 + 17) = a3;
      *((_DWORD *)v12 + 18) = a5;
      *((_DWORD *)v12 + 19) = a6;
      *((_WORD *)v12 + 20) = *(_WORD *)a4;
      *((_WORD *)v12 + 21) = *((_WORD *)a4 + 1);
      if ( (int)CaptureCallbackData(
                  (struct _CAPTUREBUF *)v12,
                  a4[1],
                  (unsigned int)*(unsigned __int16 *)a4 + 2,
                  (void **)v12 + 6) >= 0 )
      {
        v13 = GreSaveDCInternal(a1, 1);
        LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v15);
        EtwTraceBeginCallback(78LL);
        *((_QWORD *)v12 + 2) = 0LL;
        v14 = KeUserModeCallback(78LL, (__int64)v12, *(unsigned int *)v12, (__int64)v19, (__int64)&v16);
        EtwTraceEndCallback(78LL);
        LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v15);
        GreRestoreDC((__int64)a1, v13);
        if ( v11 != (HDC)a1 && v14 >= 0 )
        {
          NtGdiBitBltInternal(
            (HDC)a1,
            0,
            0,
            *(_DWORD *)(gpDispInfo + 88LL),
            *(_DWORD *)(gpDispInfo + 92LL),
            v11,
            0,
            0,
            13369376,
            0,
            0);
        }
      }
      if ( v11 != (HDC)a1 )
      {
        GreDeleteDC((__int64)v11);
        GreDeleteObject(v17);
      }
      result = (HDC)v22;
      if ( v12 != v22 )
      {
        result = (HDC)v23;
        if ( v12 != v23 )
        {
          if ( *((_QWORD *)v12 + 4) )
          {
            RegionSize = 0LL;
            ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v12 + 4, &RegionSize, 0x8000u);
          }
          return (HDC)PopAndFreeAlwaysW32ThreadLock((__int64)&v20);
        }
      }
    }
    else if ( v11 != (HDC)a1 )
    {
      GreDeleteDC((__int64)v11);
      return (HDC)GreDeleteObject(v17);
    }
  }
  return result;
}
