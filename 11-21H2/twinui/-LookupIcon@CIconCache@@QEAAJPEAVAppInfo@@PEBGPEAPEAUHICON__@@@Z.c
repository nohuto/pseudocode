/*
 * XREFs of ?LookupIcon@CIconCache@@QEAAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x180377274
 * Callers:
 *     ?Initialize@CAccountWidget@@IEAAJPEAVCIconCache@@IPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEBG333W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z @ 0x180376FF4 (-Initialize@CAccountWidget@@IEAAJPEAVCIconCache@@IPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEBG333W4tagA.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180092FC0 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1801D20E4 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ?CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x180376594 (-CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z.c)
 */

__int64 __fastcall CIconCache::LookupIcon(CIconCache *this, struct AppInfo *a2, wchar_t *a3, HICON *a4)
{
  int IconFromImagePath; // esi
  unsigned int i; // ebx
  HICON v10; // rdx
  HICON v11; // rbx
  HICON v12; // rax
  HICON v13; // r14
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  HICON v19; // rax
  __int64 v21; // [rsp+20h] [rbp-38h] BYREF
  __int64 v22; // [rsp+28h] [rbp-30h]
  __int64 v23; // [rsp+30h] [rbp-28h]

  *a4 = 0LL;
  IconFromImagePath = 0;
  if ( *(_QWORD *)this && a3 && *a3 )
  {
    for ( i = 0; i < *((_DWORD *)this + 3); ++i )
    {
      if ( !_wcsicmp(a3, *(const wchar_t **)(*(_QWORD *)this + 16LL * i)) )
        break;
    }
    if ( i == *((_DWORD *)this + 3) )
    {
      IconFromImagePath = CreateIconFromImagePath(a2, a3, a4);
      if ( IconFromImagePath >= 0 )
      {
        v10 = *a4;
        v11 = 0LL;
        v21 = 0LL;
        v22 = 0LL;
        v23 = 0LL;
        v12 = DuplicateIcon(0LL, v10);
        v13 = v12;
        if ( v12 )
        {
          v11 = v12;
          if ( (int)Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
                      (__int64)&v21,
                      (char *)a3,
                      0xFFFFFFFFFFFFFFFFuLL) >= 0 )
          {
            v14 = *((unsigned int *)this + 3);
            if ( (_DWORD)v14 != *((_DWORD *)this + 2) )
            {
              v15 = *(_QWORD *)this;
              v16 = v21;
              v11 = 0LL;
              v21 = 0LL;
              v23 = 0LL;
              *(_QWORD *)(v15 + 16 * v14) = v16;
              v17 = *((unsigned int *)this + 3);
              v18 = *(_QWORD *)this;
              v22 = 0LL;
              *(_QWORD *)(v18 + 16 * v17 + 8) = v13;
              ++*((_DWORD *)this + 3);
            }
          }
        }
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v21);
        if ( v11 )
          DestroyIcon(v11);
      }
    }
    else
    {
      v19 = DuplicateIcon(0LL, *(HICON *)(*(_QWORD *)this + 16LL * i + 8));
      *a4 = v19;
      if ( !v19 )
        return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147221497;
  }
  return (unsigned int)IconFromImagePath;
}
