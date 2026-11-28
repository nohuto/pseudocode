/*
 * XREFs of BasepAddToOrUpdateAttributesList @ 0x18017087C
 * Callers:
 *     CreateProcessInternalW @ 0x1800450D0 (CreateProcessInternalW.c)
 *     BasepConvertWin32AttributeList @ 0x180070B0C (BasepConvertWin32AttributeList.c)
 * Callees:
 *     <none>
 */

void __fastcall BasepAddToOrUpdateAttributesList(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  unsigned int v4; // r11d
  _QWORD *v5; // r10
  unsigned int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rax

  v4 = *a4;
  if ( (_DWORD)a2 )
  {
    v5 = (_QWORD *)(a1 + 8);
    a2 = (unsigned int)a2;
    do
    {
      v6 = 0;
      if ( v4 )
      {
        while ( 1 )
        {
          v7 = 32LL * v6;
          if ( *(_QWORD *)(v7 + a3 + 8) == *v5 )
            break;
          if ( ++v6 >= v4 )
            goto LABEL_6;
        }
        *(_QWORD *)(v7 + a3 + 16) = v5[1];
      }
      else
      {
LABEL_6:
        v7 = 32LL * v4++;
        *(_QWORD *)(v7 + a3 + 8) = *v5;
        *(_QWORD *)(v7 + a3 + 16) = v5[1];
        *(_QWORD *)(v7 + a3 + 32) = v5[3];
      }
      v8 = v5[2];
      v5 += 4;
      *(_QWORD *)(v7 + a3 + 24) = v8;
      --a2;
    }
    while ( a2 );
  }
  *a4 = v4;
}
