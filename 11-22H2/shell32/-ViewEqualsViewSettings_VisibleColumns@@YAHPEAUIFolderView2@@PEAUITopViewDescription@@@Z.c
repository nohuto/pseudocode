/*
 * XREFs of ?ViewEqualsViewSettings_VisibleColumns@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18039F678
 * Callers:
 *     ?ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18039F0F4 (-ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180029980 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800B6A34 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ColumnCharacterWidth@@YAIPEAUIFolderView2@@@Z @ 0x18039DA00 (-ColumnCharacterWidth@@YAIPEAUIFolderView2@@@Z.c)
 */

__int64 __fastcall ViewEqualsViewSettings_VisibleColumns(IUnknown *a1, struct ITopViewDescription *a2)
{
  unsigned int v4; // ebx
  unsigned int v5; // r14d
  char *v6; // r12
  unsigned int v7; // r15d
  unsigned int v8; // edi
  unsigned int v9; // esi
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v13; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v14; // [rsp+48h] [rbp-B8h] BYREF
  int v15; // [rsp+4Ch] [rbp-B4h] BYREF
  int v16; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v17; // [rsp+54h] [rbp-ACh] BYREF
  GUID fmtid; // [rsp+58h] [rbp-A8h] BYREF
  DWORD pid; // [rsp+68h] [rbp-98h]
  _DWORD v20[2]; // [rsp+70h] [rbp-90h] BYREF
  char v21[4]; // [rsp+78h] [rbp-88h] BYREF
  int v22; // [rsp+7Ch] [rbp-84h]

  v4 = 1;
  v5 = 0;
  if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_d8ec27bb_3f3b_4042_b10a_4acfd924d453,
         &v13) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v13 + 40LL))(v13, 2LL, &v14) >= 0 )
    {
      if ( v14 )
      {
        pv = 0LL;
        if ( is_mul_ok(v14, 0x14uLL) && (int)CTCoAllocPolicy::Alloc((void *)v14, 1, 20LL * v14, &pv) >= 0 )
        {
          v6 = (char *)pv;
          if ( (*(int (__fastcall **)(__int64, __int64, LPVOID, _QWORD))(*(_QWORD *)v13 + 48LL))(v13, 2LL, pv, v14) >= 0
            && (*(int (__fastcall **)(struct ITopViewDescription *, GUID *, LPVOID *))(*(_QWORD *)a2 + 24LL))(
                 a2,
                 &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
                 &pv) >= 0 )
          {
            if ( (*(int (__fastcall **)(LPVOID, unsigned int *))(*(_QWORD *)pv + 24LL))(pv, &v17) >= 0 )
            {
              v7 = ColumnCharacterWidth(a1);
              v8 = 0;
              v9 = 0;
              do
              {
                if ( v9 >= v17 )
                  break;
                if ( (*(int (__fastcall **)(LPVOID, _QWORD, GUID *, __int64 *))(*(_QWORD *)pv + 32LL))(
                       pv,
                       v9,
                       &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                       &v12) >= 0 )
                {
                  v15 = 0;
                  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 72LL))(v12, &v15);
                  if ( (v15 & 0x40) != 0 )
                  {
                    if ( v8 >= v14 )
                    {
                      v4 = 0;
                    }
                    else
                    {
                      pid = PKEY_Null.pid;
                      fmtid = PKEY_Null.fmtid;
                      (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v12 + 24LL))(v12, &fmtid);
                      v4 = operator==(&fmtid, (const GUID *)&v6[20 * v8]);
                      if ( v4 )
                      {
                        v16 = 0;
                        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 80LL))(v12, &v16);
                        v20[0] = 184;
                        v20[1] = 1;
                        memset_0(v21, 0, 0xB0uLL);
                        if ( v7
                          && (*(int (__fastcall **)(__int64, char *, _DWORD *))(*(_QWORD *)v13 + 32LL))(
                               v13,
                               &v6[20 * v8],
                               v20) >= 0 )
                        {
                          v5 = (v7 + v22 - 1) / v7;
                        }
                        v4 = v16 == v5;
                        v5 = 0;
                      }
                      ++v8;
                    }
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
                }
                ++v9;
              }
              while ( v4 );
              if ( v8 != v14 )
                v4 = 0;
            }
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
          }
          CoTaskMemFree(v6);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return v4;
}
