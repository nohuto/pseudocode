/*
 * XREFs of ?s_CreateUnmappedEntity@CXmlEntity@@SAJPEAUIXmlReader@@W4XmlNodeType@@PEAPEAV1@@Z @ 0x1805185A4
 * Callers:
 *     ?_StoreUnmappedEntity@XmlToPropsEngine@@IEAAJW4XmlNodeType@@@Z @ 0x180517328 (-_StoreUnmappedEntity@XmlToPropsEngine@@IEAAJW4XmlNodeType@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CXmlEntity::s_CreateUnmappedEntity(struct IXmlReader *a1, signed int a2, struct CXmlEntity **a3)
{
  unsigned int v6; // edi
  struct CXmlEntity *v7; // rbx
  void **v8; // rax
  struct CXmlEntity *v9; // rax

  v6 = -2147418113;
  v7 = 0LL;
  if ( a2 != 1 )
  {
    if ( a2 == 2 )
    {
      v7 = (struct CXmlEntity *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v7 )
      {
        v8 = &CUnmappedXmlAttrib::`vftable';
        *((_QWORD *)v7 + 1) = 0LL;
        goto LABEL_14;
      }
    }
    else
    {
      if ( a2 <= 2 )
        goto LABEL_23;
      if ( a2 <= 4 )
      {
LABEL_10:
        v7 = (struct CXmlEntity *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
        if ( v7 )
        {
          *((_QWORD *)v7 + 2) = 0LL;
          *(_QWORD *)v7 = &CUnmappedXmlString::`vftable';
          goto LABEL_16;
        }
        goto LABEL_15;
      }
      if ( a2 != 7 )
      {
        if ( a2 != 8 )
        {
          *a3 = 0LL;
          return v6;
        }
        goto LABEL_10;
      }
      v7 = (struct CXmlEntity *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v7 )
      {
        v8 = &CUnmappedXmlNameText::`vftable';
LABEL_14:
        *(_QWORD *)v7 = v8;
        *((_QWORD *)v7 + 2) = 0LL;
        *((_QWORD *)v7 + 3) = 0LL;
        goto LABEL_16;
      }
    }
LABEL_15:
    v7 = 0LL;
LABEL_16:
    v6 = v7 == 0LL ? 0x8007000E : 0;
    if ( v7 )
    {
LABEL_20:
      v6 = (*(__int64 (__fastcall **)(struct CXmlEntity *, struct IXmlReader *, _QWORD))(*(_QWORD *)v7 + 16LL))(
             v7,
             a1,
             (unsigned int)a2);
      if ( (v6 & 0x80000000) == 0 )
      {
        *a3 = v7;
        return v6;
      }
      goto LABEL_23;
    }
    goto LABEL_23;
  }
  v9 = (struct CXmlEntity *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v9;
  if ( v9 )
  {
    *((_QWORD *)v9 + 1) = 0LL;
    *((_QWORD *)v9 + 2) = 0LL;
    *((_QWORD *)v9 + 3) = 0LL;
    *(_QWORD *)v9 = &CUnmappedXmlElement::`vftable';
    *((_QWORD *)v9 + 4) = 0LL;
    *((_QWORD *)v9 + 5) = 0LL;
    goto LABEL_20;
  }
  v7 = 0LL;
  v6 = -2147024882;
LABEL_23:
  *a3 = 0LL;
  if ( v7 )
    (**(void (__fastcall ***)(struct CXmlEntity *, __int64))v7)(v7, 1LL);
  return v6;
}
