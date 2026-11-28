/*
 * XREFs of ?Skip@CSimpleItemResourcesEnum@CSimpleItemResources@@UEAAJK@Z @ 0x180389BD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleItemResources::CSimpleItemResourcesEnum::Skip(
        CSimpleItemResources::CSimpleItemResourcesEnum *this,
        unsigned int a2)
{
  unsigned __int64 v2; // rax
  unsigned int v3; // r9d
  unsigned __int64 v4; // r8

  v2 = *((_QWORD *)this + 3);
  v3 = 0;
  v4 = *((_QWORD *)this + 6) + a2;
  *((_QWORD *)this + 6) = v4;
  if ( v4 > v2 )
  {
    v3 = 1;
    *((_QWORD *)this + 6) = v2;
  }
  return v3;
}
