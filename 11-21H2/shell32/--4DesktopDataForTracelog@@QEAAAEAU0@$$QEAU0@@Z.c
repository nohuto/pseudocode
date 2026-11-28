/*
 * XREFs of ??4DesktopDataForTracelog@@QEAAAEAU0@$$QEAU0@@Z @ 0x180095D68
 * Callers:
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z @ 0x180093764 (-GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180109A24 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DesktopDataForTracelog::operator=(__int64 a1, _QWORD *a2)
{
  __int64 v4; // r14
  void *v5; // rbp
  void **v6; // r14
  void **v7; // r15
  void *v8; // r12
  void *v9; // rbp
  __int64 v10; // rax
  char *v11; // rcx
  __int64 v12; // rax
  void *v13; // rcx
  __int64 v14; // rdx
  void *v15; // rcx
  DWORD LastError; // ebx
  DWORD v18; // ebx
  char *v19; // rbx

  if ( (_QWORD *)a1 != a2 )
  {
    v4 = *a2;
    v5 = *(void **)a1;
    if ( *(_QWORD *)a1 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v5);
      SetLastError(LastError);
    }
    *(_QWORD *)a1 = v4;
    *a2 = 0LL;
  }
  v6 = (void **)(a2 + 1);
  v7 = (void **)(a1 + 8);
  if ( (_QWORD *)(a1 + 8) != a2 + 1 )
  {
    v8 = *v6;
    v9 = *v7;
    if ( *v7 )
    {
      v18 = GetLastError();
      CoTaskMemFree(v9);
      SetLastError(v18);
    }
    *v7 = v8;
    *v6 = 0LL;
  }
  *(_QWORD *)(a1 + 16) = a2[2];
  v10 = a2[3];
  a2[3] = 0LL;
  v11 = *(char **)(a1 + 24);
  *(_QWORD *)(a1 + 24) = v10;
  if ( v11 )
  {
    v19 = v11 - 8;
    `eh vector destructor iterator'(
      v11,
      8uLL,
      *((_QWORD *)v11 - 1),
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>);
    operator delete(v19, 8LL * *(_QWORD *)v19 + 8);
  }
  v12 = a2[4];
  a2[4] = 0LL;
  v13 = *(void **)(a1 + 32);
  *(_QWORD *)(a1 + 32) = v12;
  if ( v13 )
    CZeroInitNew::operator delete(v13);
  v14 = a2[5];
  a2[5] = 0LL;
  v15 = *(void **)(a1 + 40);
  *(_QWORD *)(a1 + 40) = v14;
  if ( v15 )
    CZeroInitNew::operator delete(v15);
  return a1;
}
