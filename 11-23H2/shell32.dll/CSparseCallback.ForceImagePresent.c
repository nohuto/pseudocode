/*
 * XREFs of ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z
 *     ?_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z
 *     ?DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     AddHashItem
 *     DSA_GetItemPtr
 *     LookupItemInHashTable
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSparseCallback::ForceImagePresent(CSparseCallback *this, struct IImageList2 *a2, int a3)
{
  __int64 v6; // r13
  unsigned int v7; // r12d
  _RTL_CRITICAL_SECTION *v8; // rax
  int ThreadFlags; // edi
  _OWORD *ItemPtr; // rax
  __int64 v11; // rcx
  PVOID v12; // rbx
  struct _HashTable **v13; // r14
  const unsigned __int16 *v14; // rcx
  int v15; // eax
  const WCHAR *v16; // rbx
  const WCHAR *FileNameW; // rax
  WCHAR *v18; // rdx
  __int64 v19; // rax
  _RTL_CRITICAL_SECTION *v20; // rax
  __int64 (__fastcall ***v21)(LPVOID, GUID *, __int64 **); // rcx
  unsigned int *v22; // rax
  int CachedSTAObject; // eax
  volatile signed __int32 *v24; // rbx
  struct IUnknown *v25; // rbx
  DWORD *v26; // rax
  __int64 v27; // rax
  _RTL_CRITICAL_SECTION *v28; // rax
  struct _ITEMIDLIST_RELATIVE *v29; // rcx
  _RTL_CRITICAL_SECTION *v30; // rax
  __int64 v31; // rcx
  _RTL_CRITICAL_SECTION *v32; // rax
  __int64 v33; // rcx
  int IconFromBitmap; // edi
  _RTL_CRITICAL_SECTION *v35; // rax
  int v36; // eax
  __int64 v37; // rcx
  _RTL_CRITICAL_SECTION *v38; // rax
  __int64 v39; // rcx
  _RTL_CRITICAL_SECTION *v40; // rax
  __int128 v42; // [rsp+40h] [rbp-C0h] BYREF
  HICON v43; // [rsp+50h] [rbp-B0h] BYREF
  __int64 *v44; // [rsp+58h] [rbp-A8h] BYREF
  HGDIOBJ ho; // [rsp+60h] [rbp-A0h] BYREF
  int i; // [rsp+68h] [rbp-98h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp-90h] BYREF
  _DWORD v48[4]; // [rsp+78h] [rbp-88h] BYREF
  struct _ITEMIDLIST_RELATIVE *v49[2]; // [rsp+88h] [rbp-78h] BYREF
  LPVOID pv[2]; // [rsp+98h] [rbp-68h] BYREF
  HICON hIcon[2]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR DestStr[264]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+218h]

  i = a3;
  v48[0] = a3;
  v6 = *((_QWORD *)this + 3);
  v7 = *((_DWORD *)this + 9);
  ho = 0LL;
  v8 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(this);
  EnterCriticalSection(v8);
  ThreadFlags = -2147467259;
  *(_OWORD *)v49 = 0LL;
  *(_OWORD *)pv = 0LL;
  ItemPtr = DSA_GetItemPtr(*(HDSA *)(v6 + 40), a3);
  v12 = ItemPtr;
  if ( !ItemPtr )
  {
    goto LABEL_18;
  }
  v13 = *(struct _HashTable ***)(v6 + 56);
  ThreadFlags = 0;
  *(_OWORD *)v49 = *ItemPtr;
  *(_OWORD *)pv = ItemPtr[1];
  LODWORD(v49[0]) = _mm_cvtsi128_si32(*(__m128i *)v49);
  v11 = ((__int64)v49[0] & 3) - 1;
  if ( ((__int64)v49[0] & 3) == 1 )
  {
    v14 = (const unsigned __int16 *)*((_QWORD *)ItemPtr + 3);
    if ( v14 )
    {
      v15 = CoAllocString(v14, (char **)&pv[1]);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          699LL,
          (__int64)"shell\\shell32\\iconcache.cpp",
          (const char *)(unsigned int)v15);
      }
    }
    v16 = (const WCHAR *)*((_QWORD *)v12 + 1);
    FileNameW = PathFindFileNameW(v16);
    if ( StrCmpICW(FileNameW, L"shell32.dll") )
    {
      v19 = -1LL;
      do
      {
        ++v19;
      }
      while ( v16[v19] );
      if ( !LCMapStringW(0x400u, 0x100u, v16, v19 + 1, DestStr, 260) )
      {
        v49[1] = 0LL;
        goto LABEL_17;
      }
      v18 = DestStr;
    }
    else
    {
      v18 = (WCHAR *)L"shell32.dll";
    }
    v49[1] = (struct _ITEMIDLIST_RELATIVE *)AddHashItem(v13, v18);
    if ( v49[1] )
    {
      goto LABEL_18;
    }
LABEL_17:
    ThreadFlags = -2147024882;
    goto LABEL_18;
  }
  if ( ((__int64)v49[0] & 3) == 2 )
  {
    ThreadFlags = SHILClone(*((const struct _ITEMIDLIST_RELATIVE **)ItemPtr + 1), &v49[1]);
  }
LABEL_18:
  v20 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v11);
  LeaveCriticalSection(v20);
  if ( ThreadFlags < 0 )
  {
    goto LABEL_44;
  }
  *(_OWORD *)hIcon = 0LL;
  v21 = (__int64 (__fastcall ***)(LPVOID, GUID *, __int64 **))(((__int64)v49[0] & 3) - 1);
  if ( ((__int64)v49[0] & 3) != 1 && ((__int64)v49[0] & 3) != 2 )
  {
    ThreadFlags = -2147467259;
    goto LABEL_44;
  }
  ThreadFlags = _ComputeThumbailIDFromRecoveryEntry((const struct RECOVERY_ENTRY *)v49, (struct WTS_THUMBNAILID *)hIcon);
  if ( ThreadFlags >= 0 )
  {
    v22 = (unsigned int *)Global_WindowsStorage_tlsIconCache();
    if ( *v22 == -1 )
    {
      DelayAllocateTLS_AllocateInternal(v22, L"IconCache");
    }
    v21 = (__int64 (__fastcall ***)(LPVOID, GUID *, __int64 **))*(unsigned int *)Global_WindowsStorage_tlsIconCache();
    v44 = 0LL;
    LODWORD(v43) = 0;
    ThreadFlags = 1;
    if ( (_DWORD)v21 != -1 )
    {
      CachedSTAObject = _GetCachedSTAObject((DWORD)v21, (int *)&v43, (struct CCachedSTAObject **)&ppv);
      ThreadFlags = CachedSTAObject;
      if ( CachedSTAObject < 0 )
      {
        goto LABEL_34;
      }
      v24 = (volatile signed __int32 *)ppv;
      if ( !CachedSTAObject )
      {
        v21 = (__int64 (__fastcall ***)(LPVOID, GUID *, __int64 **))*((_QWORD *)ppv + 4);
        if ( v21 )
        {
          ThreadFlags = (**v21)(v21, &GUID_69bd8647_874f_4808_9b36_e8012d8560dd, &v44);
        }
        else
        {
          ThreadFlags = 1;
        }
      }
      if ( _InterlockedExchangeAdd(v24 + 2, 0xFFFFFFFF) == 1 )
      {
        operator delete(ppv);
      }
    }
    if ( ThreadFlags != 1 )
    {
LABEL_42:
      if ( ThreadFlags >= 0 )
      {
        v27 = *v44;
        v42 = *(_OWORD *)hIcon;
        ThreadFlags = (*(__int64 (__fastcall **)(__int64 *, __int128 *, _QWORD, HGDIOBJ *))(v27 + 32))(
                        v44,
                        &v42,
                        v7,
                        &ho);
        (*(void (__fastcall **)(__int64 *))(*v44 + 16))(v44);
      }
      goto LABEL_44;
    }
LABEL_34:
    ThreadFlags = GetThreadFlags(1LL);
    if ( ThreadFlags >= 0 )
    {
      ppv = 0LL;
      ThreadFlags = CoCreateInstance(
                      &GUID_2155fee3_2419_4373_b102_6843707eb41f,
                      0LL,
                      1u,
                      &GUID_f676c15d_596a_4ce2_8234_33996f445db1,
                      &ppv);
      if ( ThreadFlags >= 0 )
      {
        if ( (_DWORD)v43 && v48[2] != 1 )
        {
          v25 = (struct IUnknown *)ppv;
          v26 = (DWORD *)Global_WindowsStorage_tlsIconCache();
          CachedSTAObject_SetObject(*v26, v25);
        }
        ThreadFlags = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 **))ppv)(
                        ppv,
                        &GUID_69bd8647_874f_4808_9b36_e8012d8560dd,
                        &v44);
      }
      v21 = (__int64 (__fastcall ***)(LPVOID, GUID *, __int64 **))ppv;
      if ( ppv )
      {
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    goto LABEL_42;
  }
LABEL_44:
  v28 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v21);
  EnterCriticalSection(v28);
  v29 = (struct _ITEMIDLIST_RELATIVE *)(((__int64)v49[0] & 3) - 1);
  if ( ((__int64)v49[0] & 3) == 1 )
  {
    if ( *(_QWORD *)(v6 + 56) && v49[1] )
    {
      LookupItemInHashTable(*(__int64 **)(v6 + 56), (const WCHAR *)v49[1], 2);
    }
    v29 = (struct _ITEMIDLIST_RELATIVE *)pv[1];
    if ( pv[1] )
    {
      goto LABEL_51;
    }
  }
  else if ( ((__int64)v49[0] & 3) == 2 )
  {
    v29 = v49[1];
LABEL_51:
    CoTaskMemFree(v29);
  }
  v30 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v29);
  LeaveCriticalSection(v30);
  if ( ThreadFlags < 0 )
  {
    goto LABEL_58;
  }
  v32 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v31);
  EnterCriticalSection(v32);
  if ( *((CIconCache **)this + 3) == g_pIconCache )
  {
    IconFromBitmap = CreateIconFromBitmap(*((_DWORD *)this + 9), (HBITMAP)ho, hIcon);
    if ( IconFromBitmap >= 0 )
    {
      IconFromBitmap = ((__int64 (__fastcall *)(struct IImageList2 *, _QWORD, HICON, _DWORD *))a2->lpVtbl->ReplaceIcon)(
                         a2,
                         v48[0],
                         hIcon[0],
                         v48);
      DestroyIcon(hIcon[0]);
    }
  }
  else
  {
    IconFromBitmap = -2147467259;
  }
  v35 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v33);
  LeaveCriticalSection(v35);
  DeleteObject(ho);
  if ( IconFromBitmap < 0 )
  {
LABEL_58:
    v36 = CIconCache::ExtractIconW(
            *((CIconCache **)this + 3),
            i,
            *((_DWORD *)this + 9),
            *((_DWORD *)this + 8) == 4,
            &v43);
    IconFromBitmap = v36;
    if ( v36 >= 0 )
    {
      if ( !v36 )
      {
        CIconCache::SaveIcon(*((CIconCache **)this + 3), i, *((_DWORD *)this + 9), v43);
      }
      v38 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v37);
      EnterCriticalSection(v38);
      if ( *((CIconCache **)this + 3) == g_pIconCache )
      {
        IconFromBitmap = ((__int64 (__fastcall *)(struct IImageList2 *, _QWORD, HICON, int *))a2->lpVtbl->ReplaceIcon)(
                           a2,
                           (unsigned int)i,
                           v43,
                           &i);
      }
      else
      {
        IconFromBitmap = -2147467259;
      }
      v40 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v39);
      LeaveCriticalSection(v40);
      DestroyIcon(v43);
    }
  }
  return (unsigned int)IconFromBitmap;
}
