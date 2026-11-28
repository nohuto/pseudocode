/*
 * XREFs of ?QueryContinueDrag@CDropSource@@UEAAJHK@Z @ 0x18029CD40
 * Callers:
 *     <none>
 * Callees:
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z @ 0x180166520 (-DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z.c)
 */

__int64 __fastcall CDropSource::QueryContinueDrag(CDropSource *this, int a2, int a3)
{
  unsigned int v3; // ebx
  int v5; // ecx
  int v6; // eax

  v3 = 0;
  if ( a2 )
    goto LABEL_7;
  v5 = *((_DWORD *)this + 3);
  v6 = a3 & 0x13;
  if ( !v5 )
  {
    *((_DWORD *)this + 3) = v6;
    v5 = a3 & 0x13;
  }
  if ( (v5 & a3) == 0 )
  {
    v3 = 262400;
LABEL_8:
    DataObj_SetDWORDOpt(*((struct IDataObject **)this + 2), (unsigned __int16)word_180755624, 0);
    return v3;
  }
  if ( v5 != v6 )
  {
LABEL_7:
    v3 = 262401;
    goto LABEL_8;
  }
  return v3;
}
