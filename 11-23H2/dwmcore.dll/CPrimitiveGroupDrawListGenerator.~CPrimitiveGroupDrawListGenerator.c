/*
 * XREFs of ??1CPrimitiveGroupDrawListGenerator@@EEAA@XZ
 * Callers:
 *     ??_GCPrimitiveGroupDrawListGenerator@@EEAAPEAXI@Z
 * Callees:
 *     ??_GCPrimitiveBuffer@@QEAAPEAXI@Z
 *     ??_GCRegion@@QEAAPEAXI@Z
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z
 *     ??_V@YAXPEAX_K@Z
 */

void __fastcall CPrimitiveGroupDrawListGenerator::~CPrimitiveGroupDrawListGenerator(
        CPrimitiveGroupDrawListGenerator *this)
{
  void **v2; // rcx
  void **v3; // rcx
  void **v4; // rcx
  char *v5; // rcx
  char *v6; // rcx
  char *v7; // rbx
  char *v8; // rbx

  *(_QWORD *)this = &CPrimitiveGroupDrawListGenerator::`vftable';
  v2 = (void **)*((_QWORD *)this + 2);
  if ( v2 )
  {
    CPrimitiveBuffer::`scalar deleting destructor'(v2);
  }
  v3 = (void **)*((_QWORD *)this + 3);
  if ( v3 )
  {
    CPrimitiveBuffer::`scalar deleting destructor'(v3);
  }
  v4 = (void **)*((_QWORD *)this + 12);
  if ( v4 )
  {
    CRegion::`scalar deleting destructor'(v4, 1);
  }
  v5 = (char *)*((_QWORD *)this + 11);
  if ( v5 )
  {
    v8 = v5 - 8;
    `vector destructor iterator'(
      v5,
      24LL,
      *((_QWORD *)v5 - 1),
      (void (__fastcall *)(char *))CDrawListBitmap::~CDrawListBitmap);
    operator delete[](v8);
  }
  v6 = (char *)*((_QWORD *)this + 10);
  if ( v6 )
  {
    v7 = v6 - 8;
    `vector destructor iterator'(
      v6,
      24LL,
      *((_QWORD *)v6 - 1),
      (void (__fastcall *)(char *))CDrawListBitmap::~CDrawListBitmap);
    operator delete[](v7);
  }
}
