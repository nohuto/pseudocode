/*
 * XREFs of ?ppfeSynthesizeAMatch@MAPPER@@QEAAPEAVPFE@@PEAK0PEAU_POINTL@@@Z
 * Callers:
 *     ?ppfeGetAMatch@@YAPEAVPFE@@AEAVXDCOBJ@@PEAUtagENUMLOGFONTEXDVW@@PEBGKKPEAKPEAU_POINTL@@3H@Z
 * Callees:
 *     ?bInitPrivatePFT@@YAHXZ
 *     ?bLoadFonts@PUBLIC_PFTOBJ@@QEAAHPEAGKKPEAUtagDESIGNVECTOR@@KPEAKKPEAPEAVPFF@@KHPEAU_EUDCLOAD@@HH@Z
 *     ?bSimItalic@IFIOBJ@@QEAAHXZ
 *     ?pvSimBold@IFIOBJ@@QEAAPEAXXZ
 *     ulCharsetToCodePage
 */

struct PFE *__fastcall MAPPER::ppfeSynthesizeAMatch(
        MAPPER *this,
        unsigned int *a2,
        unsigned int *a3,
        struct _POINTL *a4)
{
  int v4; // eax
  __int64 v5; // rsi
  unsigned int *v6; // r13
  struct tagDESIGNVECTOR *v9; // rdi
  __int64 *v10; // r14
  __int64 v12; // r14
  Gre::Base *v13; // rcx
  struct Gre::Base::SESSION_GLOBALS *v14; // r15
  __int64 v15; // rcx
  __int64 v16; // rax
  unsigned int v17; // edx
  int v18; // esi
  unsigned int v19; // r8d
  int v20; // r14d
  __int64 v21; // rdi
  int v22; // r11d
  __int16 v23; // cx
  unsigned int v24; // eax
  __int64 v25; // rax
  __int64 v26; // r9
  int v27; // r8d
  Gre::Base *v28; // rcx
  struct _POINTL *v29; // rax
  unsigned int v30[2]; // [rsp+30h] [rbp-41h]
  unsigned int v31; // [rsp+78h] [rbp+7h]
  struct PFF *v32; // [rsp+80h] [rbp+Fh] BYREF
  struct PFT *v33[8]; // [rsp+88h] [rbp+17h] BYREF
  unsigned int v34; // [rsp+D8h] [rbp+67h] BYREF
  unsigned int *v35; // [rsp+E8h] [rbp+77h]
  struct _POINTL *v36; // [rsp+F0h] [rbp+7Fh]

  v36 = a4;
  v35 = a3;
  v4 = *((_DWORD *)this + 22);
  v5 = 0LL;
  v34 = 0;
  v6 = a3;
  if ( (v4 & 1) != 0 )
  {
    v9 = (struct tagDESIGNVECTOR *)((char *)this + 92);
  }
  else
  {
    v9 = (struct tagDESIGNVECTOR *)(*((_QWORD *)this + 1) + 348LL);
  }
  v10 = (__int64 *)*((_QWORD *)this + 36);
  v31 = 4 * v9->dvNumAxes + 8;
  if ( !v10 )
  {
    return (struct PFE *)v5;
  }
  v12 = *v10;
  v32 = 0LL;
  if ( !v12 )
  {
    return (struct PFE *)v5;
  }
  v14 = Gre::Base::Globals(this);
  if ( *((_QWORD *)v14 + 796) || (unsigned int)bInitPrivatePFT(v13) )
  {
    v33[0] = *((struct PFT **)v14 + 796);
    if ( (*(_DWORD *)(v12 + 52) & 0x10) != 0 )
    {
LABEL_13:
      if ( v34 && v32 )
      {
        if ( v34 == 1 )
        {
          v5 = *((_QWORD *)v32 + 27);
        }
        else
        {
          v17 = 0;
          v18 = 0x7FFFFFFF;
          v19 = 0;
          if ( v34 )
          {
            v20 = *((_DWORD *)this + 43);
            do
            {
              v21 = *(_QWORD *)(*((_QWORD *)v32 + v19 + 27) + 32LL);
              v22 = v20 - *(unsigned __int16 *)(v21 + 46);
              if ( *(unsigned __int16 *)(v21 + 46) - v20 >= 0 )
              {
                v22 = *(unsigned __int16 *)(v21 + 46) - v20;
              }
              if ( v22 <= v18 )
              {
                v18 = v22;
                v23 = *(_WORD *)(*(int *)(v21 + 8) + v21);
                if ( (*((_DWORD *)this + 63) & 0x2000000) != 0 )
                {
                  v24 = v19;
                  if ( v23 != 64 )
                  {
                    v24 = v17;
                  }
                  v17 = v24;
                }
                else if ( v23 != 64 )
                {
                  v17 = v19;
                }
              }
              ++v19;
            }
            while ( v19 < v34 );
            v6 = v35;
          }
          v5 = *((_QWORD *)v32 + v17 + 27);
        }
        *a2 = 0;
        v25 = *((_QWORD *)this + 1);
        v26 = *(_QWORD *)(v5 + 32);
        v33[0] = (struct PFT *)v26;
        if ( *(_BYTE *)(v25 + 20) && (*(_BYTE *)(v26 + 52) & 1) == 0 && (unsigned int)IFIOBJ::bSimItalic((IFIOBJ *)v33) )
        {
          *a2 = 0x4000;
        }
        if ( (*((_DWORD *)this + 63) & 0x200000) == 0
          && *(unsigned __int16 *)(v26 + 46) - *((_DWORD *)this + 43) < 0
          && *((_DWORD *)this + 43) - *(unsigned __int16 *)(v26 + 46) > 150 )
        {
          if ( IFIOBJ::pvSimBold((IFIOBJ *)v33) )
          {
            *a2 = v27 | 0x2000;
          }
        }
        v28 = (Gre::Base *)*(unsigned __int8 *)(*((_QWORD *)this + 1) + 23LL);
        *v6 = *(unsigned __int8 *)(*((_QWORD *)this + 1) + 23LL) << 24;
        *v6 |= (unsigned int)ulCharsetToCodePage(v28) << 8;
        v29 = v36;
        v36->y = 1;
        v29->x = 1;
      }
      return (struct PFE *)v5;
    }
    v30[0] = v31;
    v15 = (unsigned int)-((unsigned int)PUBLIC_PFTOBJ::bLoadFonts(
                                          v33,
                                          *(unsigned __int16 **)(v12 + 24),
                                          *(_DWORD *)(v12 + 32),
                                          *(_DWORD *)(v12 + 36),
                                          v9,
                                          *(size_t *)v30,
                                          &v34,
                                          0x40u,
                                          &v32,
                                          0x30u,
                                          1,
                                          0LL,
                                          0,
                                          0) != 0);
    v34 &= v15;
    if ( v34 )
    {
      v16 = SGDGetSessionState(v15);
      GreQuerySystemTime(*(_QWORD *)(v16 + 32) + 20288LL);
      goto LABEL_13;
    }
    return (struct PFE *)v5;
  }
  return 0LL;
}
