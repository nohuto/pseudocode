/*
 * XREFs of ??0CAccessObjectAce@CDacl@ATL@@QEAA@AEBVCSid@2@KE_NPEBU_GUID@@2@Z @ 0x18001F428
 * Callers:
 *     ?Copy@CDacl@ATL@@AEAAXAEBU_ACL@@@Z @ 0x180007960 (-Copy@CDacl@ATL@@AEAAXAEBU_ACL@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000FF48 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX@Z @ 0x18000FF88 (--3@YAXPEAX@Z.c)
 *     ??0CSid@ATL@@QEAA@AEBV01@@Z @ 0x18001F5A8 (--0CSid@ATL@@QEAA@AEBV01@@Z.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18001FC78 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
ATL::CDacl::CAccessObjectAce *__fastcall ATL::CDacl::CAccessObjectAce::CAccessObjectAce(
        ATL::CDacl::CAccessObjectAce *this,
        const struct ATL::CSid *a2,
        int a3,
        char a4,
        bool a5,
        const struct _GUID *a6,
        const struct _GUID *a7)
{
  ATL::CDacl::CAccessObjectAce *v9; // rsi
  void **v10; // rbx
  struct _GUID **v11; // rdi
  struct _GUID *v12; // rax
  struct _GUID *v13; // rax
  void **v15; // [rsp+20h] [rbp-18h]
  struct _GUID **v18; // [rsp+28h] [rbp-10h]

  v9 = this;
  *(_QWORD *)this = &ATL::CAcl::CAce::`vftable';
  ATL::CSid::CSid((ATL::CDacl::CAccessObjectAce *)((char *)this + 8), a2);
  *((_DWORD *)v9 + 32) = a3;
  *((_BYTE *)v9 + 132) = a4;
  *((_QWORD *)v9 + 17) = 0LL;
  *((_BYTE *)v9 + 144) = a5;
  *(_QWORD *)v9 = &ATL::CDacl::CAccessObjectAce::`vftable';
  v10 = (void **)((char *)v9 + 152);
  v15 = (void **)((char *)v9 + 152);
  *((_QWORD *)v9 + 19) = 0LL;
  v11 = (struct _GUID **)((char *)v9 + 160);
  v18 = (struct _GUID **)((char *)v9 + 160);
  *((_QWORD *)v9 + 20) = 0LL;
  if ( a6 )
  {
    try
    {
      v12 = (struct _GUID *)operator new(0x10uLL);
      if ( v12 )
        *v12 = *a6;
      *v10 = v12;
    }
    catch ( ... )
    {
      v9 = this;
      v10 = v15;
      v11 = v18;
    }
    if ( !*v10 )
      ATL::AtlThrowImpl(-2147024882);
  }
  if ( a7 )
  {
    try
    {
      v13 = (struct _GUID *)operator new(0x10uLL);
      if ( v13 )
        *v13 = *a7;
      *v11 = v13;
    }
    catch ( ... )
    {
      v9 = this;
      v10 = v15;
      v11 = v18;
    }
    if ( !*v11 )
    {
      operator delete(*v10);
      *v10 = 0LL;
      ATL::AtlThrowImpl(-2147024882);
    }
  }
  return v9;
}
