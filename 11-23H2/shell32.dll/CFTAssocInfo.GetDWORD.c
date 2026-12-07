/*
 * XREFs of ?GetDWORD@CFTAssocInfo@@UEAAJKPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_GetAppIcon@CFTAssocInfo@@IEAAJHPEAH@Z
 *     ?_GetExtDocIcon@CFTAssocInfo@@IEAAJPEBGHPEAH@Z
 *     ?_GetProgIDActionAttributes@CFTAssocInfo@@IEAAJPEAK@Z
 *     ?_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z
 *     ?_GetProgIDEditFlags@CFTAssocInfo@@IEAAJPEAK@Z
 *     ?GetAssocInfo@CFTAssocStore@@UEAAJPEBGKPEAPEAUIAssocInfo@@@Z
 *     ?Release@CFTAssocStore@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CFTAssocInfo::GetDWORD(CFTAssocInfo *this, unsigned int a2, unsigned int *a3)
{
  int v5; // eax
  int v6; // esi
  bool v7; // zf
  int ExtDocIcon; // edi
  const unsigned __int16 *v10; // rbx
  CFTAssocStore *v11; // r14
  struct IAssocInfo *v12; // rbx
  struct IAssocInfo *v13; // rbx
  struct IAssocInfo *v15; // [rsp+30h] [rbp-A8h] BYREF
  CFTAssocStore *v16; // [rsp+38h] [rbp-A0h]
  int v17[4]; // [rsp+40h] [rbp-98h] BYREF
  unsigned __int16 v18[40]; // [rsp+50h] [rbp-88h] BYREF

  if ( *((_DWORD *)this + 274) == 1 )
  {
    switch ( a2 )
    {
      case 1u:
        return (unsigned int)CFTAssocInfo::_GetAppIcon(this, (unsigned int)(*((_DWORD *)this + 274) - 1), (int *)a3);
      case 4u:
      case 8u:
        v10 = (const unsigned __int16 *)((char *)this + 576);
        ExtDocIcon = CFTAssocInfo::_GetExtDocIcon(this, (const unsigned __int16 *)this + 288, a2 == 4, (int *)a3);
        if ( ExtDocIcon < 0 )
        {
          v17[0] = 39;
          v15 = 0LL;
          v16 = (CFTAssocStore *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
          v11 = v16;
          if ( v16 )
          {
            *(_QWORD *)v16 = &CFTAssocStore::`vftable';
            *((_DWORD *)v11 + 2) = 1;
            ExtDocIcon = CFTAssocStore::GetAssocInfo(v11, v10, 1u, &v15);
            if ( ExtDocIcon >= 0 )
            {
              v12 = v15;
              ExtDocIcon = (*(__int64 (__fastcall **)(struct IAssocInfo *, __int64, unsigned __int16 *, int *))(*(_QWORD *)v15 + 48LL))(
                             v15,
                             4LL,
                             v18,
                             v17);
              (*(void (__fastcall **)(struct IAssocInfo *))(*(_QWORD *)v12 + 16LL))(v12);
              if ( ExtDocIcon >= 0 )
              {
                ExtDocIcon = CFTAssocStore::GetAssocInfo(v11, v18, 2u, &v15);
                if ( ExtDocIcon >= 0 )
                {
                  v13 = v15;
                  ExtDocIcon = (*(__int64 (__fastcall **)(struct IAssocInfo *, _QWORD, unsigned int *))(*(_QWORD *)v15 + 56LL))(
                                 v15,
                                 a2,
                                 a3);
                  (*(void (__fastcall **)(struct IAssocInfo *))(*(_QWORD *)v13 + 16LL))(v13);
                }
              }
            }
            CFTAssocStore::Release(v11);
          }
        }
        return (unsigned int)ExtDocIcon;
      case 0x10000004u:
        return (unsigned int)CFTAssocInfo::_GetAppIcon(this, (unsigned int)(*((_DWORD *)this + 274) - 1), (int *)a3);
    }
    return (unsigned int)-2147024809;
  }
  if ( *((_DWORD *)this + 274) != 2 )
  {
    return (unsigned int)-2147024809;
  }
  v5 = *((_DWORD *)this + 405);
  v6 = 0;
  if ( !v5 )
  {
    v7 = a2 == 4;
    if ( a2 != 4 )
    {
      if ( a2 != 8 )
      {
        if ( a2 == 16 )
        {
          return (unsigned int)CFTAssocInfo::_GetProgIDEditFlags(this, a3);
        }
        return (unsigned int)-2147024809;
      }
      v7 = 0;
    }
    LOBYTE(v6) = v7;
    return (unsigned int)CFTAssocInfo::_GetProgIDDocIcon(this, v6, (int *)a3);
  }
  ExtDocIcon = -2147024809;
  if ( v5 == 4 && a2 == 32 )
  {
    return (unsigned int)CFTAssocInfo::_GetProgIDActionAttributes(this, a3);
  }
  return (unsigned int)ExtDocIcon;
}
