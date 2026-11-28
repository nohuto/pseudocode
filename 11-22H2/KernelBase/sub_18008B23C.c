/*
 * XREFs of sub_18008B23C @ 0x18008B23C
 * Callers:
 *     sub_180009B3C @ 0x180009B3C (sub_180009B3C.c)
 *     sub_180061278 @ 0x180061278 (sub_180061278.c)
 *     Callback @ 0x18016C150 (Callback.c)
 * Callees:
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_18016BDBC @ 0x18016BDBC (sub_18016BDBC.c)
 */

void __fastcall sub_18008B23C(_QWORD *a1)
{
  PVOID *v1; // rdi
  __int64 v2; // rbx

  if ( *a1 )
  {
    v1 = (PVOID *)((__int64 (*)(void))sub_18016BDBC)();
    if ( v1 )
    {
      do
      {
        if ( *v1 )
          AppXFreeMemory_0(*v1);
        v2 = sub_18016BDBC(v1 + 1);
        AppXFreeMemory_0(v1);
        v1 = (PVOID *)v2;
      }
      while ( v2 );
    }
  }
}
