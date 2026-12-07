/*
 * XREFs of ?xxxSetClassCursor@@YA_KPEAUtagWND@@PEAUtagCLS@@K_K@Z
 * Callers:
 *     xxxSetClassData
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagCLS@@@@IEAA@XZ
 *     ?ClassUnlockWorker@@YAPEAUtagCLS@@PEAU1@@Z
 *     ?Init@?$SmartObjStackRefBase@UtagCLS@@@@AEAAXPEAUtagCLS@@@Z
 *     ClassLock
 *     HMValidateHandle
 *     UserSetLastError
 *     W32GetThreadWin32Thread
 *     xxxSetClassIcon
 */

_QWORD *__fastcall xxxSetClassCursor(struct tagWND *a1, struct tagCLS *a2, int a3, __int64 a4)
{
  _QWORD *v6; // rdi
  _QWORD *v7; // r14
  __int64 *v8; // r15
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // r8
  _QWORD *v14; // rax
  __int64 *v15; // rcx
  __int64 v16; // rbx
  struct _CALLPROCDATA **v17; // rbx
  __int64 ThreadWin32Thread; // rax
  int v20; // ecx
  struct _CALLPROCDATA **v21; // rbx
  __int64 v22; // rax
  struct _CALLPROCDATA **v23; // rax
  struct _CALLPROCDATA **v24; // rbx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  struct _CALLPROCDATA **v28; // rbx
  __int64 v29; // rax
  __int64 *v30[2]; // [rsp+28h] [rbp-59h] BYREF
  __int64 *v31[2]; // [rsp+38h] [rbp-49h] BYREF
  __int128 v32; // [rsp+48h] [rbp-39h] BYREF
  __int64 v33; // [rsp+58h] [rbp-29h]
  _QWORD v34[2]; // [rsp+68h] [rbp-19h] BYREF
  _QWORD v35[2]; // [rsp+78h] [rbp-9h] BYREF
  __int128 v36; // [rsp+88h] [rbp+7h] BYREF
  __int64 v37; // [rsp+98h] [rbp+17h]
  __int128 v38; // [rsp+A0h] [rbp+1Fh] BYREF
  __int64 v39; // [rsp+B0h] [rbp+2Fh]

  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  SmartObjStackRefBase<tagCLS>::Init(v31, 0LL);
  SmartObjStackRefBase<tagCLS>::Init(v30, 0LL);
  v33 = 0LL;
  v37 = 0LL;
  v39 = 0LL;
  v32 = 0LL;
  v36 = 0LL;
  v38 = 0LL;
  if ( a4 )
  {
    v8 = (__int64 *)HMValidateHandle(a4, 3u);
    if ( !v8 )
    {
      if ( a3 == -14 || (v20 = 1402, a3 == -34) )
      {
        v20 = 1414;
      }
      UserSetLastError(v20);
    }
  }
  v11 = *((_QWORD *)a2 + 7);
  if ( v11 != *v31[0] )
  {
    if ( v31[0] != (__int64 *)gSmartObjNullRef && !--*((_DWORD *)v31[0] + 2) )
    {
      if ( *((_BYTE *)v31[0] + 12) )
      {
        Win32FreeToPagedLookasideList((__int64)gpStackRefLookAside, (__int64)v31[0]);
      }
    }
    if ( v11 )
    {
      v31[0] = *(__int64 **)(v11 + 128);
      ++*((_DWORD *)v31[0] + 2);
    }
    else
    {
      v31[0] = (__int64 *)gSmartObjNullRef;
    }
  }
  if ( !(unsigned int)ClassLock(*v31[0], &v32) )
  {
    UserSetLastError(5);
    SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>((__int64 *)v30);
    SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>((__int64 *)v31);
    return 0LL;
  }
  ThreadLock((__int64)v8, (__int64)&v38);
  if ( a3 == -34 || a3 == -14 )
  {
    v14 = xxxSetClassIcon(a1, v31, v8, a3);
  }
  else
  {
    if ( a3 != -12 )
    {
      goto LABEL_14;
    }
    v34[1] = v8;
    v34[0] = *v31[0] + 88;
    v14 = (_QWORD *)HMAssignmentLock((__int64)v34, 0LL);
  }
  v7 = v14;
  if ( v14 )
  {
    v7 = (_QWORD *)*v14;
  }
LABEL_14:
  v15 = (__int64 *)*v31[0];
  v16 = *(_QWORD *)(*v31[0] + 64);
LABEL_15:
  if ( v16 != *v30[0] )
  {
    if ( v30[0] != (__int64 *)gSmartObjNullRef && !--*((_DWORD *)v30[0] + 2) )
    {
      if ( *((_BYTE *)v30[0] + 12) )
      {
        Win32FreeToPagedLookasideList((__int64)gpStackRefLookAside, (__int64)v30[0]);
      }
    }
    if ( v16 )
    {
      v30[0] = *(__int64 **)(v16 + 128);
      ++*((_DWORD *)v30[0] + 2);
    }
    else
    {
      v30[0] = (__int64 *)gSmartObjNullRef;
    }
  }
  while ( 1 )
  {
    if ( !*v30[0] )
    {
      ThreadUnlock1(v15, v12, v13);
      v17 = (struct _CALLPROCDATA **)*v31[0];
      ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
      *(_QWORD *)(ThreadWin32Thread + 16) = v32;
      ClassUnlockWorker(v17);
      v6 = v7;
      goto LABEL_22;
    }
    if ( a3 == -34 || a3 == -14 )
    {
      break;
    }
    if ( a3 == -12 )
    {
      v35[1] = v8;
      v35[0] = *v30[0] + 88;
      HMAssignmentLock((__int64)v35, 0LL);
    }
LABEL_49:
    if ( *v30[0] )
    {
      v15 = (__int64 *)*v30[0];
      v16 = **(_QWORD **)v30[0];
      goto LABEL_15;
    }
  }
  if ( (unsigned int)ClassLock(*v30[0], &v36) )
  {
    xxxSetClassIcon(a1, v30, v8, a3);
    v21 = (struct _CALLPROCDATA **)*v30[0];
    v22 = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
    *(_QWORD *)(v22 + 16) = v36;
    v23 = ClassUnlockWorker(v21);
    v15 = v30[0];
    v24 = v23;
    if ( v23 != *(struct _CALLPROCDATA ***)v30[0] )
    {
      v15 = v30[0];
      if ( v30[0] != (__int64 *)gSmartObjNullRef )
      {
        --*((_DWORD *)v30[0] + 2);
        v15 = v30[0];
        if ( !*((_DWORD *)v30[0] + 2) )
        {
          if ( *((_BYTE *)v30[0] + 12) )
          {
            Win32FreeToPagedLookasideList((__int64)gpStackRefLookAside, (__int64)v30[0]);
          }
        }
      }
      if ( v24 )
      {
        v30[0] = (__int64 *)v24[16];
        ++*((_DWORD *)v30[0] + 2);
      }
      else
      {
        v30[0] = (__int64 *)gSmartObjNullRef;
      }
    }
    goto LABEL_49;
  }
  UserSetLastError(5);
  ThreadUnlock1(v26, v25, v27);
  v28 = (struct _CALLPROCDATA **)*v31[0];
  v29 = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  *(_QWORD *)(v29 + 16) = v32;
  ClassUnlockWorker(v28);
LABEL_22:
  SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>((__int64 *)v30);
  SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>((__int64 *)v31);
  return v6;
}
