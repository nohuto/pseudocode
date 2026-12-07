/*
 * XREFs of DisplayFilter
 * Callers:
 *     <none>
 * Callees:
 *     DisplayBootBitmap
 */

int __fastcall DisplayFilter(unsigned __int8 **a1)
{
  int v1; // edx
  __int64 *v2; // rax

  if ( byte_140D18408 )
  {
    goto LABEL_6;
  }
  v1 = **a1 - 46;
  if ( **a1 == 46 )
  {
    v1 = (*a1)[1];
  }
  if ( v1 )
  {
LABEL_6:
    byte_140D18408 = 1;
    qword_140C6AC10 = 0LL;
    LODWORD(v2) = DisplayBootBitmap(1);
  }
  else
  {
    v2 = &qword_14003BD60;
    *a1 = (unsigned __int8 *)&qword_14003BD60;
  }
  return (int)v2;
}
