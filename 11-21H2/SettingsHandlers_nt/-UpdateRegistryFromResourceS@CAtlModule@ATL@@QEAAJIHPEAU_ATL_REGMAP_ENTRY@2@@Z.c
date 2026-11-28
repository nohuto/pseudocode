/*
 * XREFs of ?UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJIHPEAU_ATL_REGMAP_ENTRY@2@@Z @ 0x18001CD10
 * Callers:
 *     ?UpdateRegistryFromResourceS@CComModule@ATL@@UEAAJIHPEAU_ATL_REGMAP_ENTRY@2@@Z @ 0x18001D2A0 (-UpdateRegistryFromResourceS@CComModule@ATL@@UEAAJIHPEAU_ATL_REGMAP_ENTRY@2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x18000F288 (__report_rangecheckfailure.c)
 *     ??1CRegObject@ATL@@UEAA@XZ @ 0x18001486C (--1CRegObject@ATL@@UEAA@XZ.c)
 *     ?AddReplacement@CRegObject@ATL@@UEAAJPEBG0@Z @ 0x180015CE0 (-AddReplacement@CRegObject@ATL@@UEAAJPEBG0@Z.c)
 *     ?AtlHresultFromLastError@ATL@@YAJXZ @ 0x18001643C (-AtlHresultFromLastError@ATL@@YAJXZ.c)
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x180018108 (-Init@CComCriticalSection@ATL@@QEAAJXZ.c)
 *     ?RegisterFromResource@CRegObject@ATL@@IEAAJPEBG00H@Z @ 0x18001A1A8 (-RegisterFromResource@CRegObject@ATL@@IEAAJPEBG00H@Z.c)
 *     memcpy_s_0 @ 0x18001EBF4 (memcpy_s_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CAtlModule::UpdateRegistryFromResourceS(
        ATL::CAtlModule *this,
        unsigned __int16 a2,
        int a3,
        struct ATL::_ATL_REGMAP_ENTRY *a4)
{
  int v8; // ebx
  int v9; // esi
  int v10; // edi
  HMODULE v11; // rdi
  DWORD ModuleFileNameW; // eax
  int Error; // eax
  WCHAR *v14; // rdx
  unsigned int i; // ecx
  unsigned __int16 v16; // r8
  unsigned __int16 *v17; // r8
  __int64 v18; // rdi
  __int64 v19; // rax
  unsigned __int64 v20; // rax
  unsigned int v22; // ebx
  _QWORD v23[3]; // [rsp+30h] [rbp-D0h] BYREF
  int v24; // [rsp+48h] [rbp-B8h]
  _RTL_CRITICAL_SECTION v25; // [rsp+50h] [rbp-B0h] BYREF
  char v26; // [rsp+78h] [rbp-88h]
  unsigned __int16 Source[520]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR Filename[264]; // [rsp+490h] [rbp+390h] BYREF
  unsigned __int16 v29; // [rsp+6A0h] [rbp+5A0h] BYREF
  _BYTE Destination[1054]; // [rsp+6A2h] [rbp+5A2h] BYREF

  v23[0] = &ATL::CRegObject::`vftable';
  v8 = 0;
  v23[1] = 0LL;
  v23[2] = 0LL;
  v24 = 0;
  memset(&v25, 0, sizeof(v25));
  v26 = 0;
  v9 = ATL::CComCriticalSection::Init(&v25);
  if ( v9 < 0 )
  {
    ATL::CRegObject::~CRegObject((ATL::CRegObject *)v23);
    return (unsigned int)v9;
  }
  else
  {
    v26 = 1;
    if ( a4 )
    {
      while ( *(_QWORD *)a4 )
      {
        ATL::CRegObject::AddReplacement(
          (ATL::CRegObject *)v23,
          *(const unsigned __int16 **)a4,
          *((const unsigned __int16 **)a4 + 1));
        a4 = (struct ATL::_ATL_REGMAP_ENTRY *)((char *)a4 + 16);
      }
    }
    v10 = (*(__int64 (__fastcall **)(ATL::CAtlModule *, _QWORD *))(*(_QWORD *)this + 40LL))(this, v23);
    if ( v10 < 0 )
      goto LABEL_30;
    v11 = hInstance;
    ModuleFileNameW = GetModuleFileNameW(hInstance, Filename, 0x104u);
    if ( !ModuleFileNameW )
    {
      Error = ATL::AtlHresultFromLastError();
LABEL_29:
      v10 = Error;
      goto LABEL_30;
    }
    if ( ModuleFileNameW == 260 )
    {
      v10 = -2147024774;
LABEL_30:
      ATL::CRegObject::~CRegObject((ATL::CRegObject *)v23);
      return (unsigned int)v10;
    }
    v14 = Filename;
    for ( i = 0; i < 0x207; ++i )
    {
      v16 = *v14;
      if ( !*v14 )
        break;
      Source[i] = v16;
      if ( v16 == 39 && i < 0x206 )
        Source[++i] = 39;
      ++v14;
    }
    Source[i] = 0;
    if ( !v11 || v11 == GetModuleHandleW(0LL) )
    {
      v29 = 34;
      v18 = -1LL;
      v19 = -1LL;
      do
        ++v19;
      while ( Source[v19] );
      if ( memcpy_s_0(Destination, 0x414uLL, Source, 2LL * ((int)v19 + 1)) )
      {
        v10 = -2147467259;
        goto LABEL_30;
      }
      do
        ++v18;
      while ( *(_WORD *)&Destination[2 * v18 - 2] );
      *(_WORD *)&Destination[2 * (int)v18 - 2] = 34;
      v20 = 2LL * (int)v18 + 2;
      if ( v20 >= 0x418 )
        _report_rangecheckfailure();
      *(_WORD *)&Destination[v20 - 2] = 0;
      v17 = &v29;
    }
    else
    {
      v17 = Source;
    }
    Error = ATL::CRegObject::AddReplacement((ATL::CRegObject *)v23, L"Module", v17);
    if ( Error < 0 )
      goto LABEL_29;
    Error = ATL::CRegObject::AddReplacement((ATL::CRegObject *)v23, L"Module_Raw", Source);
    if ( Error < 0 )
      goto LABEL_29;
    LOBYTE(v8) = a3 != 0;
    v22 = ATL::CRegObject::RegisterFromResource(
            (const WCHAR *)v23,
            Filename,
            (const WCHAR *)a2,
            (const WCHAR *)L"REGISTRY",
            v8);
    ATL::CRegObject::~CRegObject((ATL::CRegObject *)v23);
    return v22;
  }
}
