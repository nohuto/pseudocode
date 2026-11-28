/*
 * XREFs of ?FilterAppNodes@CProperTreeHost@@AEAAXPEBG@Z @ 0x180492C9C
 * Callers:
 *     ?Invoke@CProperTreeHost@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x180076060 (-Invoke@CProperTreeHost@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ClearAppNodesFilter@CProperTreeHost@@AEAAXXZ @ 0x180492BD0 (-ClearAppNodesFilter@CProperTreeHost@@AEAAXXZ.c)
 */

void __fastcall CProperTreeHost::FilterAppNodes(CProperTreeHost *this, const unsigned __int16 *a2)
{
  unsigned __int64 v4; // rbp
  __int64 v5; // rdi
  __int64 v6; // rax
  char v7; // r15
  unsigned __int64 v8; // r14
  __int64 v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rcx
  const WCHAR *v13; // rcx
  __int64 *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax
  _BYTE v17[8]; // [rsp+30h] [rbp-48h] BYREF

  if ( *a2 )
  {
    v4 = 0LL;
    if ( *((_QWORD *)this + 75) )
    {
      v5 = 0LL;
      do
      {
        v6 = *((_QWORD *)this + 74);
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
            if ( CompareStringOrdinal(v13, v11, a2, -1, 0) == 2 )
              break;
            v6 = *((_QWORD *)this + 74);
            ++v8;
            v9 += 24LL;
            if ( v8 >= *(_QWORD *)(v5 + v6 + 16) )
              goto LABEL_18;
          }
          v7 = 1;
        }
LABEL_18:
        v14 = (__int64 *)*((_QWORD *)this + 52);
        v15 = *((_QWORD *)this + 74);
        v16 = *v14;
        if ( v7 )
        {
          if ( (*(int (__fastcall **)(__int64 *, _QWORD, _QWORD, _BYTE *))(v16 + 96))(
                 v14,
                 *(_QWORD *)(v5 + v15),
                 0LL,
                 v17) < 0 )
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 52) + 48LL))(
              *((_QWORD *)this + 52),
              *(_QWORD *)(*((_QWORD *)this + 74) + v5),
              0LL,
              0LL,
              0LL);
        }
        else
        {
          (*(void (__fastcall **)(__int64 *, _QWORD))(v16 + 64))(v14, *(_QWORD *)(v5 + v15));
        }
        ++v4;
        v5 += 40LL;
      }
      while ( v4 < *((_QWORD *)this + 75) );
    }
  }
  else
  {
    CProperTreeHost::ClearAppNodesFilter(this);
  }
}
