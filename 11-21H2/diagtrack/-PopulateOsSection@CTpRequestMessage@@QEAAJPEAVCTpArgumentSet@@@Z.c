/*
 * XREFs of ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18010E1B4
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x18010AE80 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 * Callees:
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z @ 0x18010C66C (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z.c)
 *     ?AddToken@CStringMap@@QEAAJPEB_W0@Z @ 0x18010C72C (-AddToken@CStringMap@@QEAAJPEB_W0@Z.c)
 *     ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z @ 0x18010E12C (-SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z.c)
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x18010EBF8 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 */

__int64 __fastcall CTpRequestMessage::PopulateOsSection(CTpRequestMessage *this, struct CTpArgumentSet *a2)
{
  int v4; // ebx
  unsigned int *v5; // r9
  const wchar_t *v6; // r8
  unsigned int *v7; // r9
  const wchar_t *v8; // r8
  unsigned int *v9; // r9
  unsigned int *v10; // r9
  unsigned int *v11; // r9
  const wchar_t *v12; // r8
  const wchar_t *v13; // r8
  const wchar_t *v14; // r8
  const wchar_t *v15; // r8
  const wchar_t *v16; // r8
  const wchar_t *v18; // r8
  const wchar_t *v19; // r8

  v4 = -2147467259;
  if ( (int)OsInformation::PopulateOsInformation((CTpRequestMessage *)((char *)this + 56)) >= 0 )
  {
    v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"vermaj");
    if ( v4 >= 0 )
    {
      v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"vermin");
      if ( v4 >= 0 )
      {
        v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"verbld");
        if ( v4 >= 0 )
        {
          v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"vercsdbld");
          if ( v4 >= 0 )
          {
            v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"verqfe");
            if ( v4 >= 0 )
            {
              v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"csdbld");
              if ( v4 >= 0 )
              {
                v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"versp");
                if ( v4 >= 0 )
                {
                  v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"arch");
                  if ( v4 >= 0 )
                  {
                    v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"lcid");
                    if ( v4 >= 0 )
                    {
                      v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"geoid");
                      if ( v4 >= 0 )
                      {
                        v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"sku");
                        if ( v4 >= 0 )
                        {
                          v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"domain");
                          if ( v4 >= 0 )
                          {
                            v4 = CTpArgumentSet::SetArgumentUInt64(a2, L"prodsuite");
                            if ( v4 >= 0 )
                            {
                              v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"ntprodtype");
                              if ( v4 >= 0 )
                              {
                                v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"platid");
                                if ( v4 >= 0 )
                                {
                                  if ( !*((_QWORD *)this + 15)
                                    || (v4 = CTpArgumentSet::SetArgumentUInt64(a2, L"sr"), v4 >= 0) )
                                  {
                                    if ( !*((_DWORD *)this + 32)
                                      || (v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"tmsi"), v4 >= 0) )
                                    {
                                      v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"osinsty");
                                      if ( v4 >= 0 )
                                      {
                                        v6 = (const wchar_t *)*((_QWORD *)this + 17);
                                        if ( !v6
                                          || !*((_DWORD *)this + 37)
                                          || (v4 = CStringMap::AddToken(
                                                     (struct CTpArgumentSet *)((char *)a2 + 8),
                                                     L"iever",
                                                     v6,
                                                     v5),
                                              v4 >= 0) )
                                        {
                                          v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"portos");
                                          if ( v4 >= 0 )
                                          {
                                            v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"ram");
                                            if ( v4 >= 0 )
                                            {
                                              v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"svolsz");
                                              if ( v4 >= 0 )
                                              {
                                                v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"wimbt");
                                                if ( v4 >= 0 )
                                                {
                                                  v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"blddt");
                                                  if ( v4 >= 0 )
                                                  {
                                                    v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"bldtm");
                                                    if ( v4 >= 0 )
                                                    {
                                                      v8 = (const wchar_t *)*((_QWORD *)this + 22);
                                                      if ( !v8
                                                        || !*((_DWORD *)this + 47)
                                                        || (v4 = CStringMap::AddToken(
                                                                   (struct CTpArgumentSet *)((char *)a2 + 8),
                                                                   L"bldbrch",
                                                                   v8,
                                                                   v7),
                                                            v4 >= 0) )
                                                      {
                                                        v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"bldchk");
                                                        if ( v4 >= 0 )
                                                        {
                                                          if ( !*((_DWORD *)this + 49)
                                                            && !*((_DWORD *)this + 50)
                                                            && !*((_DWORD *)this + 51)
                                                            && !*((_DWORD *)this + 52)
                                                            || (v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"wpvermaj"),
                                                                v4 >= 0)
                                                            && (v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"wpvermin"),
                                                                v4 >= 0)
                                                            && (v4 = CTpArgumentSet::SetArgumentUInt32(
                                                                       a2,
                                                                       L"wpbuildmaj"),
                                                                v4 >= 0)
                                                            && (v4 = CTpArgumentSet::SetArgumentUInt32(
                                                                       a2,
                                                                       L"wpbuildmin"),
                                                                v4 >= 0) )
                                                          {
                                                            v4 = CStringMap::AddToken(
                                                                   (struct CTpArgumentSet *)((char *)a2 + 8),
                                                                   L"os",
                                                                   L"windows",
                                                                   v9);
                                                            if ( v4 >= 0 )
                                                            {
                                                              v4 = CStringMap::AddToken(
                                                                     (struct CTpArgumentSet *)((char *)a2 + 8),
                                                                     L"osver",
                                                                     *((const wchar_t **)this + 27),
                                                                     v10);
                                                              if ( v4 >= 0 )
                                                              {
                                                                v12 = (const wchar_t *)*((_QWORD *)this + 30);
                                                                if ( !v12
                                                                  || !*((_DWORD *)this + 63)
                                                                  || (v4 = CStringMap::AddToken(
                                                                             (struct CTpArgumentSet *)((char *)a2 + 8),
                                                                             L"buildflightid",
                                                                             v12,
                                                                             v11),
                                                                      v4 >= 0) )
                                                                {
                                                                  v13 = (const wchar_t *)*((_QWORD *)this + 32);
                                                                  if ( !v13
                                                                    || !*((_DWORD *)this + 67)
                                                                    || (v4 = CStringMap::AddToken(
                                                                               (struct CTpArgumentSet *)((char *)a2 + 8),
                                                                               L"ring",
                                                                               v13,
                                                                               v11),
                                                                        v4 >= 0) )
                                                                  {
                                                                    v14 = (const wchar_t *)*((_QWORD *)this + 34);
                                                                    if ( !v14
                                                                      || !*((_DWORD *)this + 71)
                                                                      || (v4 = CStringMap::AddToken(
                                                                                 (struct CTpArgumentSet *)((char *)a2 + 8),
                                                                                 L"expid",
                                                                                 v14,
                                                                                 v11),
                                                                          v4 >= 0) )
                                                                    {
                                                                      v15 = (const wchar_t *)*((_QWORD *)this + 36);
                                                                      if ( !v15
                                                                        || !*((_DWORD *)this + 75)
                                                                        || (v4 = CStringMap::AddToken(
                                                                                   (struct CTpArgumentSet *)((char *)a2 + 8),
                                                                                   L"fconid",
                                                                                   v15,
                                                                                   v11),
                                                                            v4 >= 0) )
                                                                      {
                                                                        v16 = (const wchar_t *)*((_QWORD *)this + 38);
                                                                        if ( !v16
                                                                          || !*((_DWORD *)this + 79)
                                                                          || (v4 = CStringMap::AddToken(
                                                                                     (struct CTpArgumentSet *)((char *)a2 + 8),
                                                                                     L"edition",
                                                                                     v16,
                                                                                     v11),
                                                                              v4 >= 0) )
                                                                        {
                                                                          v18 = (const wchar_t *)*((_QWORD *)this + 40);
                                                                          if ( !v18
                                                                            || !*((_DWORD *)this + 83)
                                                                            || (v4 = CStringMap::AddToken(
                                                                                       (struct CTpArgumentSet *)((char *)a2 + 8),
                                                                                       L"containerid",
                                                                                       v18,
                                                                                       v11),
                                                                                v4 >= 0) )
                                                                          {
                                                                            v19 = (const wchar_t *)*((_QWORD *)this + 42);
                                                                            if ( !v19
                                                                              || !*((_DWORD *)this + 87)
                                                                              || (v4 = CStringMap::AddToken(
                                                                                         (struct CTpArgumentSet *)((char *)a2 + 8),
                                                                                         L"containertype",
                                                                                         v19,
                                                                                         v11),
                                                                                  v4 >= 0) )
                                                                            {
                                                                              CTpArgumentSet::SetArgumentUInt32(
                                                                                a2,
                                                                                L"edu");
                                                                              if ( !*((_DWORD *)this + 88) )
                                                                                return 0;
                                                                              v4 = CTpArgumentSet::SetArgumentUInt32(
                                                                                     a2,
                                                                                     L"servicinginprogress");
                                                                              if ( v4 >= 0 )
                                                                                return 0;
                                                                            }
                                                                          }
                                                                        }
                                                                      }
                                                                    }
                                                                  }
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
