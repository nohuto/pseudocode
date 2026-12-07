/*
 * XREFs of ?CDropSource_CreateInstance@@YAJPEAPEAUIDropSource@@PEAUIDataObject@@@Z
 * Callers:
 *     SHDoDragDrop
 * Callees:
 *     ??0CDropSource@@QEAA@PEAUIDataObject@@@Z
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDropSource_CreateInstance(struct IDropSource **a1, struct IDataObject *a2)
{
  CDropSource *v4; // rcx
  struct IDropSource *v5; // rax

  v4 = (CDropSource *)operator new(0x20uLL);
  v5 = 0LL;
  if ( v4 )
  {
    v5 = (struct IDropSource *)CDropSource::CDropSource(v4, a2);
  }
  *a1 = v5;
  return v5 == 0LL ? 0x8007000E : 0;
}
