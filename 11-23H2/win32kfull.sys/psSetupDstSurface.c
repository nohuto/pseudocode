/*
 * XREFs of ?psSetupDstSurface@@YAPEAVSURFACE@@PEAV1@PEAU_RECTL@@AEAVSURFMEM@@HH@Z
 * Callers:
 *     EngGradientFill
 *     EngTransparentBlt
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 */

struct SURFACE *__fastcall psSetupDstSurface(__int64 **a1, struct _RECTL *a2, struct SURFMEM *a3, int a4, int a5)
{
  int v6; // r15d
  int v8; // r12d
  struct SURFACE *v9; // rdi
  __int64 *v11; // rax
  __int64 *v12; // rbx
  int v13; // ecx
  Gre::Base *v14; // rcx
  struct Gre::Base::SESSION_GLOBALS *v15; // r9
  int v16; // eax
  __int64 v17; // [rsp+20h] [rbp-61h]
  __int64 v18; // [rsp+38h] [rbp-49h]
  __int64 v19; // [rsp+40h] [rbp-41h]
  __int64 v20; // [rsp+48h] [rbp-39h]
  __int64 v21; // [rsp+50h] [rbp-31h]
  _DWORD v22[2]; // [rsp+60h] [rbp-21h] BYREF
  _DWORD v23[4]; // [rsp+68h] [rbp-19h] BYREF
  __int64 v24; // [rsp+78h] [rbp-9h]
  int v25; // [rsp+80h] [rbp-1h]
  int v26; // [rsp+84h] [rbp+3h]
  struct _RECTL v27; // [rsp+88h] [rbp+7h] BYREF

  v6 = a2->right - a2->left;
  v8 = a2->bottom - a2->top;
  v9 = (struct SURFACE *)a1;
  if ( !a1 )
  {
    return 0LL;
  }
  if ( a4 || *((_WORD *)a1 + 50) )
  {
    v11 = a1[16];
    v12 = a1[6];
    v23[0] = *((_DWORD *)a1 + 24);
    v13 = (_DWORD)a1[14] & 0x40000;
    v23[3] = 0;
    v26 = 0;
    v23[1] = v6;
    v23[2] = v8;
    v25 = v13;
    v24 = 0LL;
    if ( v11 )
    {
      v24 = *v11;
    }
    LODWORD(v21) = 0;
    LODWORD(v20) = 0;
    LODWORD(v19) = 1;
    LODWORD(v18) = 0;
    LODWORD(v17) = 0;
    if ( (unsigned int)SURFMEM::bCreateDIB((__int64)a3, (__int64)v23, 0LL, 0LL, v17, 0LL, 0LL, v18, v19, v20, v21)
      && ((SURFACE::hdev(*(_QWORD *)a3, *((_QWORD *)v9 + 6)),
           *(_QWORD *)&v27.left = 0LL,
           *(_QWORD *)&v27.right = __PAIR64__(v8, v6),
           !a5)
       || ((v22[0] = a2->left, v22[1] = a2->top, v15 = Gre::Base::Globals(v14), (*((_DWORD *)v9 + 28) & 0x400) == 0)
         ? (v16 = ((__int64 (__fastcall *)(__int64, char *, _QWORD, char *, struct _RECTL *, _DWORD *))EngCopyBits)(
                    (*(_QWORD *)a3 + 24LL) & -(__int64)(*(_QWORD *)a3 != 0LL),
                    (char *)v9 + 24,
                    0LL,
                    (char *)v15 + 6896,
                    &v27,
                    v22))
         : (v16 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64, struct _RECTL *, _DWORD *))v12[352])(
                    (*(_QWORD *)a3 + 24LL) & -(__int64)(*(_QWORD *)a3 != 0LL),
                    (__int64)v9 + 24,
                    0LL,
                    (__int64)v15 + 6896,
                    &v27,
                    v22)),
           v16)) )
    {
      *a2 = v27;
      return *(struct SURFACE **)a3;
    }
    else
    {
      return 0LL;
    }
  }
  return v9;
}
