/*
 * XREFs of ?FilterAppNodes@CProperTreeHost@@AEAAXPEBG@Z @ 0x180524C74
 * Callers:
 *     ?Invoke@CProperTreeHost@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18005D9B0 (-Invoke@CProperTreeHost@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ClearAppNodesFilter@CProperTreeHost@@AEAAXXZ @ 0x180524BA8 (-ClearAppNodesFilter@CProperTreeHost@@AEAAXXZ.c)
 */

void __fastcall CProperTreeHost::FilterAppNodes(CProperTreeHost *this, const unsigned __int16 *a2)
{
  unsigned __int64 v4; // rbp
  __int64 v5; // rdi
  __int64 v6; // rcx
  char v7; // r15
  unsigned __int64 v8; // r14
  __int64 v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rcx
  const WCHAR *v13; // rcx
  int v14; // eax
  __int64 *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r11
  _BYTE v18[8]; // [rsp+30h] [rbp-48h] BYREF

  if ( *a2 )
  {
    v4 = 0LL;
    if ( *((_QWORD *)this + 79) )
    {
      v5 = 0LL;
      do
      {
        v6 = *((_QWORD *)this + 78);
        v7 = 0;
        v8 = 0LL;
        if ( *(_QWORD *)(v5 + v6 + 16) )
        {
          v9 = 0LL;
          while ( 1 )
          {
            v10 = *(_QWORD *)(v5 + v6 + 8);
            v11 = *(_QWORD *)(v9 + v10 + 8);
            if ( v11 == -1 )
            {
              v12 = *(_QWORD *)(v9 + v10);
              if ( v12 )
              {
                do
                  ++v11;
                while ( *(_WORD *)(v12 + 2 * v11) );
              }
              else
              {
                LODWORD(v11) = 0;
              }
            }
            v13 = &pszStart;
            if ( *(_QWORD *)(v9 + v10) )
              v13 = *(const WCHAR **)(v9 + v10);
            v14 = CompareStringOrdinal(v13, v11, a2, -1, 0);
            v6 = *((_QWORD *)this + 78);
            if ( v14 == 2 )
              break;
            ++v8;
            v9 += 24LL;
            if ( v8 >= *(_QWORD *)(v5 + v6 + 16) )
              goto LABEL_18;
          }
          v7 = 1;
        }
LABEL_18:
        v15 = (__int64 *)*((_QWORD *)this + 52);
        v16 = *(_QWORD *)(v5 + v6);
        v17 = *v15;
        if ( v7 )
        {
          if ( (*(int (__fastcall **)(__int64 *, __int64, _QWORD, _BYTE *))(v17 + 96))(v15, v16, 0LL, v18) < 0 )
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 52) + 48LL))(
              *((_QWORD *)this + 52),
              *(_QWORD *)(*((_QWORD *)this + 78) + v5),
              0LL,
              0LL,
              0LL);
        }
        else
        {
          (*(void (__fastcall **)(__int64 *, __int64))(v17 + 64))(v15, v16);
        }
        ++v4;
        v5 += 40LL;
      }
      while ( v4 < *((_QWORD *)this + 79) );
    }
  }
  else
  {
    CProperTreeHost::ClearAppNodesFilter(this);
  }
}
