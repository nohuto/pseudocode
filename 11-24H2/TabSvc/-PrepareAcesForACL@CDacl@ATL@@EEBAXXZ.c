/*
 * XREFs of ?PrepareAcesForACL@CDacl@ATL@@EEBAXXZ @ 0x180011400
 * Callers:
 *     <none>
 * Callees:
 *     ??A?$CAtlArray@V?$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V?$CAutoPtrElementTraits@VCAccessAce@CDacl@ATL@@@2@@ATL@@QEAAAEAV?$CAutoPtr@VCAccessAce@CDacl@ATL@@@1@_K@Z @ 0x180016A98 (--A-$CAtlArray@V-$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V-$CAutoPtrElementTraits@VCAccessAce@CDa.c)
 *     ??4?$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@QEAAAEAV01@AEAV01@@Z @ 0x180031B30 (--4-$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@QEAAAEAV01@AEAV01@@Z.c)
 *     ?Order@CAccessAce@CDacl@ATL@@SAHAEBV123@0@Z @ 0x18003327C (-Order@CAccessAce@CDacl@ATL@@SAHAEBV123@0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180039010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall ATL::CDacl::PrepareAcesForACL(ATL::CDacl *this)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 v3; // rbp
  struct ATL::CDacl::CAccessAce *v4; // rcx
  unsigned __int64 i; // rax
  unsigned __int64 v6; // rsi
  __int64 v7; // rax
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // r12
  const struct ATL::CDacl::CAccessAce **v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rax
  __int64 v13; // rax
  struct ATL::CDacl::CAccessAce *v14; // [rsp+50h] [rbp+8h] BYREF

  v2 = 1LL;
  v3 = *((_QWORD *)this + 4);
  v4 = 0LL;
  v14 = 0LL;
  if ( v3 <= 4 )
    goto LABEL_16;
  for ( i = 4LL; i < v3; i += 2 * i + 1 )
    v2 = i;
  if ( v2 )
  {
LABEL_16:
    do
    {
      v6 = v2 - 1;
      if ( v2 - 1 < v3 )
      {
        do
        {
          v7 = ATL::CAtlArray<ATL::CAutoPtr<ATL::CDacl::CAccessAce>,ATL::CAutoPtrElementTraits<ATL::CDacl::CAccessAce>>::operator[](
                 (char *)this + 24,
                 v6);
          ATL::CAutoPtr<ATL::CDacl::CAccessAce>::operator=(&v14, v7);
          v8 = v6;
          if ( v6 >= v2 )
          {
            do
            {
              v9 = v8 - v2;
              v10 = (const struct ATL::CDacl::CAccessAce **)ATL::CAtlArray<ATL::CAutoPtr<ATL::CDacl::CAccessAce>,ATL::CAutoPtrElementTraits<ATL::CDacl::CAccessAce>>::operator[](
                                                              (char *)this + 24,
                                                              v8 - v2);
              if ( (unsigned int)ATL::CDacl::CAccessAce::Order(*v10, v14) != -1 )
                break;
              v11 = ATL::CAtlArray<ATL::CAutoPtr<ATL::CDacl::CAccessAce>,ATL::CAutoPtrElementTraits<ATL::CDacl::CAccessAce>>::operator[](
                      (char *)this + 24,
                      v8 - v2);
              v12 = ATL::CAtlArray<ATL::CAutoPtr<ATL::CDacl::CAccessAce>,ATL::CAutoPtrElementTraits<ATL::CDacl::CAccessAce>>::operator[](
                      (char *)this + 24,
                      v8);
              ATL::CAutoPtr<ATL::CDacl::CAccessAce>::operator=(v12, v11);
              v8 -= v2;
            }
            while ( v9 >= v2 );
          }
          v13 = ATL::CAtlArray<ATL::CAutoPtr<ATL::CDacl::CAccessAce>,ATL::CAutoPtrElementTraits<ATL::CDacl::CAccessAce>>::operator[](
                  (char *)this + 24,
                  v8);
          ATL::CAutoPtr<ATL::CDacl::CAccessAce>::operator=(v13, &v14);
          ++v6;
        }
        while ( v6 < v3 );
        v4 = v14;
      }
      v2 /= 3uLL;
    }
    while ( v2 );
  }
  if ( v4 )
    (**(void (__fastcall ***)(struct ATL::CDacl::CAccessAce *, __int64))v4)(v4, 1LL);
}
