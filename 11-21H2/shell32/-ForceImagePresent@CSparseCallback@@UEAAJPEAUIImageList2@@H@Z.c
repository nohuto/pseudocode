/*
 * XREFs of ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x1800908A0
 * Callers:
 *     <none>
 * Callees:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x18008FB64 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z @ 0x180091D40 (-_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z.c)
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x1800929D8 (-SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z.c)
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z @ 0x180093118 (-CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z.c)
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x18009BE14 (-CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     AddHashItem @ 0x1800AF620 (AddHashItem.c)
 *     LookupItemInHashTable @ 0x1800AF640 (LookupItemInHashTable.c)
 *     ?DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z @ 0x1800BFE8C (-DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z.c)
 *     ?Release@CCachedSTAObject@@UEAAKXZ @ 0x1800D0C50 (-Release@CCachedSTAObject@@UEAAKXZ.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D6F3C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?InitializeCachedObject@CCachedSTAObject@@QEAAJK@Z @ 0x1800E4C18 (-InitializeCachedObject@CCachedSTAObject@@QEAAJK@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSparseCallback::ForceImagePresent(CSparseCallback *this, struct IImageList2 *a2, int a3)
{
  __int64 v6; // r13
  _RTL_CRITICAL_SECTION *v7; // rax
  HRESULT ThreadFlags; // edi
  PVOID ItemPtr; // rax
  __int64 v10; // rcx
  struct _HashTable **v11; // rsi
  char v12; // bl
  const WCHAR *v13; // rdi
  const WCHAR *FileNameW; // rax
  __int64 v15; // rax
  WCHAR *v16; // rdx
  _RTL_CRITICAL_SECTION *v17; // rax
  __int64 (__fastcall ***v18)(LPVOID, GUID *, __int64 **); // rcx
  unsigned int *v19; // rax
  DWORD v20; // r15d
  int v21; // ebx
  volatile signed __int32 *v22; // rsi
  volatile signed __int32 *Value; // rax
  int v24; // eax
  __int64 v25; // rax
  _RTL_CRITICAL_SECTION *v26; // rax
  __int64 v27; // rcx
  int v28; // ebx
  _RTL_CRITICAL_SECTION *v29; // rax
  __int64 v30; // rcx
  int v31; // eax
  __int64 v32; // rcx
  int IconFromBitmap; // edi
  _RTL_CRITICAL_SECTION *v34; // rax
  __int64 v35; // rcx
  _RTL_CRITICAL_SECTION *v36; // rax
  _RTL_CRITICAL_SECTION *v38; // rax
  __int64 v39; // rcx
  _RTL_CRITICAL_SECTION *v40; // rax
  struct IUnknown *v41; // rbx
  unsigned int *v42; // rax
  void *v43; // rbx
  __int128 v44; // [rsp+40h] [rbp-C0h] BYREF
  HICON hIcon; // [rsp+50h] [rbp-B0h] BYREF
  __int64 *v46; // [rsp+58h] [rbp-A8h] BYREF
  HGDIOBJ ho; // [rsp+60h] [rbp-A0h] BYREF
  int i; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v49; // [rsp+70h] [rbp-90h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp-88h] BYREF
  LPVOID pv[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v52; // [rsp+90h] [rbp-70h]
  APTTYPE pAptType; // [rsp+98h] [rbp-68h] BYREF
  int v54; // [rsp+9Ch] [rbp-64h] BYREF
  HICON v55[2]; // [rsp+A0h] [rbp-60h] BYREF
  APTTYPEQUALIFIER pAptQualifier[4]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR DestStr[264]; // [rsp+C0h] [rbp-40h] BYREF

  i = a3;
  v49 = a3;
  v6 = *((_QWORD *)this + 3);
  LODWORD(hIcon) = *((_DWORD *)this + 9);
  ho = 0LL;
  v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(this);
  EnterCriticalSection(v7);
  ThreadFlags = -2147467259;
  *(_OWORD *)pv = 0LL;
  v52 = 0LL;
  ItemPtr = DSA_GetItemPtr(*(HDSA *)(v6 + 40), a3);
  if ( !ItemPtr )
  {
LABEL_68:
    v12 = (char)pv[0];
    goto LABEL_10;
  }
  v11 = *(struct _HashTable ***)(v6 + 56);
  ThreadFlags = 0;
  *(_OWORD *)pv = *(_OWORD *)ItemPtr;
  v52 = *((_QWORD *)ItemPtr + 2);
  v12 = _mm_cvtsi128_si32(*(__m128i *)pv);
  v10 = (v12 & 3u) - 1;
  if ( (v12 & 3) != 1 )
  {
    if ( (v12 & 3) != 2 )
      goto LABEL_10;
    ThreadFlags = SHILClone(
                    *((const struct _ITEMIDLIST_RELATIVE **)ItemPtr + 1),
                    (struct _ITEMIDLIST_RELATIVE **)&pv[1]);
    goto LABEL_68;
  }
  v13 = (const WCHAR *)*((_QWORD *)ItemPtr + 1);
  FileNameW = PathFindFileNameW(v13);
  if ( !StrCmpICW(FileNameW, L"shell32.dll") )
  {
    v16 = (WCHAR *)L"shell32.dll";
LABEL_8:
    pv[1] = (LPVOID)AddHashItem(v11, v16);
    if ( pv[1] )
    {
      ThreadFlags = 0;
      goto LABEL_10;
    }
    goto LABEL_72;
  }
  v15 = -1LL;
  do
    ++v15;
  while ( v13[v15] );
  if ( LCMapStringW(0x400u, 0x100u, v13, v15 + 1, DestStr, 260) )
  {
    v16 = DestStr;
    goto LABEL_8;
  }
  pv[1] = 0LL;
LABEL_72:
  ThreadFlags = -2147024882;
LABEL_10:
  v17 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v10);
  LeaveCriticalSection(v17);
  if ( ThreadFlags < 0 )
    goto LABEL_33;
  *(_OWORD *)v55 = 0LL;
  if ( (v12 & 3) != 0 && (v12 & 3u) <= 2 )
  {
    ThreadFlags = _ComputeThumbailIDFromRecoveryEntry((const struct RECOVERY_ENTRY *)pv, (struct WTS_THUMBNAILID *)v55);
    if ( ThreadFlags < 0 )
    {
LABEL_32:
      v12 = (char)pv[0];
      goto LABEL_33;
    }
    v19 = (unsigned int *)Global_WindowsStorage_tlsIconCache();
    if ( *v19 == -1 )
      DelayAllocateTLS_AllocateInternal(v19, L"IconCache");
    v20 = *(_DWORD *)Global_WindowsStorage_tlsIconCache();
    v46 = 0LL;
    v21 = 0;
    ThreadFlags = 1;
    if ( v20 == -1 )
    {
LABEL_29:
      if ( ThreadFlags != 1 )
      {
LABEL_30:
        if ( ThreadFlags >= 0 )
        {
          v25 = *v46;
          v44 = *(_OWORD *)v55;
          ThreadFlags = (*(__int64 (__fastcall **)(__int64 *, __int128 *, _QWORD, HGDIOBJ *))(v25 + 32))(
                          v46,
                          &v44,
                          (unsigned int)hIcon,
                          &ho);
          (*(void (__fastcall **)(__int64 *))(*v46 + 16))(v46);
        }
        goto LABEL_32;
      }
LABEL_50:
      ThreadFlags = GetThreadFlags(1LL, &v54);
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
          if ( v21 && v54 != 1 )
          {
            v41 = (struct IUnknown *)ppv;
            v42 = (unsigned int *)Global_WindowsStorage_tlsIconCache();
            CachedSTAObject_SetObject(*v42, v41);
          }
          ThreadFlags = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 **))ppv)(
                          ppv,
                          &GUID_69bd8647_874f_4808_9b36_e8012d8560dd,
                          &v46);
        }
        v18 = (__int64 (__fastcall ***)(LPVOID, GUID *, __int64 **))ppv;
        if ( ppv )
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      goto LABEL_30;
    }
    ThreadFlags = 0;
    v22 = 0LL;
    if ( CoGetApartmentType(&pAptType, pAptQualifier) >= 0 && (pAptType == APTTYPE_MAINSTA || pAptType == APTTYPE_STA) )
    {
      Value = (volatile signed __int32 *)TlsGetValue(v20);
      if ( Value )
      {
        if ( *((_DWORD *)Value + 10) )
        {
          v22 = Value;
          _InterlockedIncrement(Value + 2);
LABEL_23:
          v24 = 1;
          v21 = 1;
          if ( !ThreadFlags )
          {
            v46 = 0LL;
            v18 = (__int64 (__fastcall ***)(LPVOID, GUID *, __int64 **))*((_QWORD *)v22 + 4);
            if ( v18 )
              v24 = (**v18)(v18, &GUID_69bd8647_874f_4808_9b36_e8012d8560dd, &v46);
            ThreadFlags = v24;
          }
          if ( _InterlockedExchangeAdd(v22 + 2, 0xFFFFFFFF) == 1 )
            operator delete((void *)v22, 0x30uLL);
          goto LABEL_29;
        }
      }
      else
      {
        v43 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
        if ( v43 )
        {
          *(_QWORD *)v43 = &CCachedSTAObject::`vftable';
          *((_DWORD *)v43 + 2) = 1;
          *((_DWORD *)v43 + 6) = 0;
          *((_QWORD *)v43 + 4) = 0LL;
          *((_DWORD *)v43 + 10) = 0;
          *((_QWORD *)v43 + 2) = 0LL;
          ThreadFlags = CCachedSTAObject::InitializeCachedObject((CCachedSTAObject *)v43, v20);
          if ( ThreadFlags >= 0 )
          {
            TlsSetValue(v20, v43);
            v22 = (volatile signed __int32 *)v43;
            _InterlockedIncrement((volatile signed __int32 *)v43 + 2);
            ThreadFlags = 1;
          }
          CCachedSTAObject::Release((CCachedSTAObject *)v43);
        }
        else
        {
          ThreadFlags = -2147024882;
        }
        if ( ThreadFlags >= 0 )
          goto LABEL_23;
      }
    }
    v21 = 0;
    goto LABEL_50;
  }
  ThreadFlags = -2147467259;
LABEL_33:
  v26 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v18);
  EnterCriticalSection(v26);
  v27 = *(_QWORD *)(v6 + 56);
  v28 = (v12 & 3) - 1;
  if ( v28 )
  {
    if ( v28 == 1 )
      CoTaskMemFree(pv[1]);
  }
  else if ( v27 && pv[1] )
  {
    LookupItemInHashTable(v27, pv[1], 2LL);
  }
  v29 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v27);
  LeaveCriticalSection(v29);
  if ( ThreadFlags < 0 )
    goto LABEL_38;
  v38 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v30);
  EnterCriticalSection(v38);
  if ( *((CIconCache **)this + 3) == g_pIconCache )
  {
    IconFromBitmap = CreateIconFromBitmap(*((_DWORD *)this + 9), (HBITMAP)ho, v55);
    if ( IconFromBitmap >= 0 )
    {
      IconFromBitmap = ((__int64 (__fastcall *)(struct IImageList2 *, _QWORD, HICON, unsigned int *))a2->lpVtbl->ReplaceIcon)(
                         a2,
                         v49,
                         v55[0],
                         &v49);
      DestroyIcon(v55[0]);
    }
  }
  else
  {
    IconFromBitmap = -2147467259;
  }
  v40 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v39);
  LeaveCriticalSection(v40);
  DeleteObject(ho);
  if ( IconFromBitmap < 0 )
  {
LABEL_38:
    v31 = CIconCache::ExtractIconW(
            *((CIconCache **)this + 3),
            i,
            *((_DWORD *)this + 9),
            *((_DWORD *)this + 8) == 4,
            &hIcon);
    IconFromBitmap = v31;
    if ( v31 >= 0 )
    {
      if ( !v31 )
        CIconCache::SaveIcon(*((CIconCache **)this + 3), i, *((_DWORD *)this + 9), hIcon);
      v34 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v32);
      EnterCriticalSection(v34);
      if ( *((CIconCache **)this + 3) == g_pIconCache )
        IconFromBitmap = ((__int64 (__fastcall *)(struct IImageList2 *, _QWORD, HICON, int *))a2->lpVtbl->ReplaceIcon)(
                           a2,
                           (unsigned int)i,
                           hIcon,
                           &i);
      else
        IconFromBitmap = -2147467259;
      v36 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v35);
      LeaveCriticalSection(v36);
      DestroyIcon(hIcon);
    }
  }
  return (unsigned int)IconFromBitmap;
}
