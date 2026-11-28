/*
 * XREFs of ?Initialize@HIDDENRECYCLEBINDATAV21@@SAJPEFBUHIDDENRECYCLEBINDATAV1@@PEAPEAU1@@Z @ 0x18038CF08
 * Callers:
 *     ?ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@@Z @ 0x18038D950 (-ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV-$unique_struct@UtagDELETEDITEM@@.c)
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x18003B4A4 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??$make_unique_nothrow@UHIDDENRECYCLEBINDATAV21@@$$V@wil@@YA?AV?$unique_ptr@UHIDDENRECYCLEBINDATAV21@@U?$default_delete@UHIDDENRECYCLEBINDATAV21@@@wistd@@@wistd@@XZ @ 0x18016CB62 (--$make_unique_nothrow@UHIDDENRECYCLEBINDATAV21@@$$V@wil@@YA-AV-$unique_ptr@UHIDDENRECYCLEBINDAT.c)
 *     ??1HIDDENRECYCLEBINDATAV21@@QEAA@XZ @ 0x18016CC34 (--1HIDDENRECYCLEBINDATAV21@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall HIDDENRECYCLEBINDATAV21::Initialize(
        const struct HIDDENRECYCLEBINDATAV1 *a1,
        struct HIDDENRECYCLEBINDATAV21 **a2)
{
  void *v4; // rcx
  HIDDENRECYCLEBINDATAV21 *v5; // rbx
  int v6; // edi
  void *v7; // rcx
  struct HIDDENRECYCLEBINDATAV21 *v8; // rax
  HIDDENRECYCLEBINDATAV21 *v10; // [rsp+20h] [rbp-48h] BYREF

  *a2 = 0LL;
  wil::make_unique_nothrow<HIDDENRECYCLEBINDATAV21,>(&v10);
  v5 = v10;
  if ( v10 )
  {
    *(_DWORD *)v10 = 65576;
    *((_DWORD *)v5 + 1) = *((_DWORD *)a1 + 1);
    *((_QWORD *)v5 + 1) = *((_QWORD *)a1 + 1);
    *((_QWORD *)v5 + 2) = *((_QWORD *)a1 + 2);
    v6 = _AllocArray<unsigned short,CTCoAllocPolicy>(v4, 1u, 0x104uLL, (void **)v5 + 3);
    if ( v6 >= 0 )
    {
      ualstrcpynW(*((_QWORD *)v5 + 3), (char *)a1 + 24, 260LL);
      v6 = _AllocArray<unsigned short,CTCoAllocPolicy>(v7, 1u, 0x104uLL, (void **)v5 + 4);
      if ( v6 >= 0 )
      {
        ualstrcpynW(*((_QWORD *)v5 + 4), (char *)a1 + 544, 260LL);
        v8 = v5;
        v5 = 0LL;
        *a2 = v8;
      }
    }
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v5 )
  {
    HIDDENRECYCLEBINDATAV21::~HIDDENRECYCLEBINDATAV21(v5);
    operator delete(v5);
  }
  return (unsigned int)v6;
}
