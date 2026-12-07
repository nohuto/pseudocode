/*
 * XREFs of ?PrepareAcesForACL@CDacl@ATL@@EEBAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@QEAAAEAV01@AEAV01@@Z
 *     ??A?$CAtlArray@V?$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V?$CAutoPtrElementTraits@VCAccessAce@CDacl@ATL@@@2@@ATL@@QEAAAEAV?$CAutoPtr@VCAccessAce@CDacl@ATL@@@1@_K@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall ATL::CDacl::PrepareAcesForACL(ATL::CDacl *this)
{
  ATL::CDacl *v1; // rax
  unsigned __int64 v2; // r15
  unsigned __int64 v3; // r13
  _BYTE *v4; // rbx
  unsigned __int64 i; // rax
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rdi
  _QWORD *v8; // r14
  char *v9; // rsi
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // r12
  _BYTE *v12; // rsi
  char v13; // al
  char *v14; // rsi
  void (__fastcall ***v15)(_QWORD, __int64); // rcx
  unsigned __int128 v16; // rax
  _QWORD *v17; // rsi
  __int64 (__fastcall ****v18)(_QWORD, __int64); // rax
  char v20; // [rsp+68h] [rbp+10h] BYREF

  v1 = this;
  v2 = 1LL;
  v3 = *((_QWORD *)this + 4);
  v4 = 0LL;
  if ( v3 <= 4 )
  {
    while ( 1 )
    {
      v6 = 0xAAAAAAAAAAAAAAABuLL;
      v7 = v2 - 1;
      if ( v2 - 1 >= v3 )
      {
        goto LABEL_30;
      }
      v8 = (_QWORD *)((char *)v1 + 24);
      do
      {
        if ( v7 >= v8[1] )
        {
LABEL_44:
          ATL::AtlThrowImpl(-2147024809);
        }
        v9 = (char *)(*v8 + 8 * v7);
        if ( v4 != *(_BYTE **)v9 )
        {
          if ( v4 )
          {
            (**(void (__fastcall ***)(_BYTE *, __int64))v4)(v4, 1LL);
          }
          v4 = *(_BYTE **)v9;
LABEL_13:
          *(_QWORD *)v9 = 0LL;
          goto LABEL_14;
        }
        if ( &v20 != v9 )
        {
          goto LABEL_13;
        }
LABEL_14:
        v10 = v7;
        if ( v7 < v2 )
        {
          goto LABEL_23;
        }
        while ( 1 )
        {
          v11 = v10 - v2;
          if ( v10 - v2 >= v8[1] )
          {
            goto LABEL_44;
          }
          _mm_lfence();
          v12 = *(_BYTE **)(*v8 + 8 * v11);
          if ( (v12[132] & 0x10) != 0 )
          {
            if ( (v4[132] & 0x10) == 0 )
            {
              goto LABEL_40;
            }
          }
          else if ( (v4[132] & 0x10) != 0 )
          {
            goto LABEL_23;
          }
          v13 = v4[144];
          if ( !v12[144] )
          {
            break;
          }
          if ( v13 )
          {
            goto LABEL_20;
          }
LABEL_40:
          v17 = (_QWORD *)ATL::CAtlArray<ATL::CAutoPtr<ATL::CDacl::CAccessAce>,ATL::CAutoPtrElementTraits<ATL::CDacl::CAccessAce>>::operator[](
                            v8,
                            v10 - v2);
          v18 = (__int64 (__fastcall ****)(_QWORD, __int64))ATL::CAtlArray<ATL::CAutoPtr<ATL::CDacl::CAccessAce>,ATL::CAutoPtrElementTraits<ATL::CDacl::CAccessAce>>::operator[](
                                                              v8,
                                                              v10);
          ATL::CAutoPtr<ATL::CDacl::CAccessAce>::operator=(v18, v17);
          v10 -= v2;
          if ( v11 < v2 )
          {
            goto LABEL_23;
          }
        }
        if ( v13 )
        {
          goto LABEL_23;
        }
LABEL_20:
        if ( (*(unsigned __int8 (__fastcall **)(_QWORD, unsigned __int64))(*(_QWORD *)v12 + 32LL))(
               *(_QWORD *)(*v8 + 8 * v11),
               v6)
          && !(*(unsigned __int8 (__fastcall **)(_BYTE *))(*(_QWORD *)v4 + 32LL))(v4) )
        {
          goto LABEL_40;
        }
        if ( !(*(unsigned __int8 (__fastcall **)(_BYTE *))(*(_QWORD *)v12 + 32LL))(v12) )
        {
          (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v4 + 32LL))(v4);
        }
LABEL_23:
        if ( v10 >= v8[1] )
        {
          goto LABEL_44;
        }
        v14 = (char *)(*v8 + 8 * v10);
        v15 = *(void (__fastcall ****)(_QWORD, __int64))v14;
        if ( *(_BYTE **)v14 == v4 )
        {
          if ( v14 != &v20 )
          {
            goto LABEL_28;
          }
        }
        else
        {
          if ( v15 )
          {
            (**v15)(v15, 1LL);
          }
          *(_QWORD *)v14 = v4;
LABEL_28:
          v4 = 0LL;
        }
        ++v7;
      }
      while ( v7 < v3 );
LABEL_30:
      v16 = v2 * (unsigned __int128)0xAAAAAAAAAAAAAAABuLL;
      v2 /= 3uLL;
      if ( !(*((_QWORD *)&v16 + 1) >> 1) )
      {
        if ( v4 )
        {
          (**(void (__fastcall ***)(_BYTE *, __int64))v4)(v4, 1LL);
        }
        return;
      }
LABEL_5:
      v1 = this;
    }
  }
  for ( i = 4LL; i < v3; i += 2 * i + 1 )
  {
    v2 = i;
  }
  if ( v2 )
  {
    goto LABEL_5;
  }
}
