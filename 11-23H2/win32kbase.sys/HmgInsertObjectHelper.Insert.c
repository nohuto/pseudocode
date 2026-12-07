/*
 * XREFs of ?Insert@HmgInsertObjectHelper@@QEAAPEAUHOBJ__@@PEAVOBJECT@@_N1E@Z
 * Callers:
 *     ??0BRUSHMEMOBJ@@QEAA@KKHH@Z
 *     ??0BRUSHMEMOBJ@@QEAA@PEAUHBITMAP__@@0HKKH@Z
 *     ??0PATHMEMOBJ@@QEAA@XZ
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHHH@Z
 *     ?GreCreateColorSpace@@YAPEAUHCOLORSPACE__@@PEAU_LOGCOLORSPACEEXW@@@Z
 *     GreCreateRectRgn
 * Callees:
 *     ?HmgInsertObjectInternal@@YAPEAUHOBJ__@@PEAXKE@Z
 */

struct HOBJ__ *__fastcall HmgInsertObjectHelper::Insert(
        HmgInsertObjectHelper *this,
        struct OBJECT *a2,
        unsigned __int8 a3,
        char a4,
        char a5)
{
  struct HOBJ__ *result; // rax
  __int16 v8; // dx

  result = 0LL;
  if ( !*((_QWORD *)this + 4) )
  {
    v8 = (2 * a3) | 8;
    if ( !a4 )
    {
      v8 = 2 * a3;
    }
    result = HmgInsertObjectInternal(a2, v8 | 1u, a5);
    if ( result )
    {
      *((_QWORD *)this + 4) = a2;
    }
  }
  return result;
}
