/*
 * XREFs of xxxSetClassLongPtr
 * Callers:
 *     NtUserSetClassLongPtr
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagCLS@@@@IEAA@XZ
 *     ?Init@?$SmartObjStackRefBase@UtagCLS@@@@AEAAXPEAUtagCLS@@@Z
 *     UserSetLastError
 *     xxxSetClassData
 */

_QWORD *__fastcall xxxSetClassLongPtr(struct tagWND *a1, int a2, unsigned __int64 a3, int a4)
{
  __int64 v4; // rdi
  __int64 v8; // rcx
  __int64 CurrentProcessWin32Process; // rax
  _QWORD *v10; // rbx
  __int64 v11; // r10
  int v13; // ecx
  __int64 v14; // rsi
  __int64 v15; // r14
  __int64 v16; // rax
  _QWORD *v17; // rsi
  __int64 i; // rdi
  __int64 v19[2]; // [rsp+20h] [rbp-10h] BYREF

  v4 = a2;
  SmartObjStackRefBase<tagCLS>::Init(v19, 0LL);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v8);
  v10 = 0LL;
  v11 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v11 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  if ( *(_QWORD *)(*((_QWORD *)a1 + 2) + 432LL) != v11 )
  {
    v13 = 5;
LABEL_31:
    UserSetLastError(v13);
    goto LABEL_6;
  }
  if ( (int)v4 < 0 )
  {
    v10 = xxxSetClassData(a1, v4, a3, a4);
    goto LABEL_6;
  }
  v14 = *(_QWORD *)(*((_QWORD *)a1 + 17) + 56LL);
  if ( v14 != *(_QWORD *)v19[0] )
  {
    if ( v19[0] != gSmartObjNullRef && !--*(_DWORD *)(v19[0] + 8) )
    {
      if ( *(_BYTE *)(v19[0] + 12) )
      {
        Win32FreeToPagedLookasideList((__int64)gpStackRefLookAside, v19[0]);
      }
    }
    if ( v14 )
    {
      v19[0] = *(_QWORD *)(v14 + 128);
      ++*(_DWORD *)(v19[0] + 8);
    }
    else
    {
      v19[0] = gSmartObjNullRef;
    }
  }
  if ( (int)v4 + 8 < (unsigned int)v4
    || (unsigned int)(v4 + 8) > *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v19[0] + 8LL) + 12LL) )
  {
    v13 = 1413;
    goto LABEL_31;
  }
  v15 = v4;
  v16 = *(_QWORD *)(*(_QWORD *)v19[0] + 8LL);
  v17 = *(_QWORD **)(v16 + v4 + 88);
  *(_QWORD *)(v16 + v4 + 88) = a3;
  for ( i = *(_QWORD *)(*(_QWORD *)v19[0] + 64LL); ; i = **(_QWORD **)v19[0] )
  {
    if ( i != *(_QWORD *)v19[0] )
    {
      if ( v19[0] != gSmartObjNullRef && !--*(_DWORD *)(v19[0] + 8) )
      {
        if ( *(_BYTE *)(v19[0] + 12) )
        {
          Win32FreeToPagedLookasideList((__int64)gpStackRefLookAside, v19[0]);
        }
      }
      if ( i )
      {
        v19[0] = *(_QWORD *)(i + 128);
        ++*(_DWORD *)(v19[0] + 8);
      }
      else
      {
        v19[0] = gSmartObjNullRef;
      }
    }
    if ( !*(_QWORD *)v19[0] )
    {
      break;
    }
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v19[0] + 8LL) + v15 + 88) = a3;
  }
  v10 = v17;
LABEL_6:
  SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>(v19);
  return v10;
}
