/*
 * XREFs of ?GetAreMrtResourcesRedirected@Package_NoThrow@Entity@Cache@StateRepository@@QEBA_NXZ @ 0x180109F58
 * Callers:
 *     IsMrtResourceRedirectionEnabled @ 0x180109DC0 (IsMrtResourceRedirectionEnabled.c)
 * Callees:
 *     CompareStringOrdinal @ 0x1800960D0 (CompareStringOrdinal.c)
 */

char __fastcall StateRepository::Cache::Entity::Package_NoThrow::GetAreMrtResourcesRedirected(
        StateRepository::Cache::Entity::Package_NoThrow *this)
{
  char v2; // bl
  DWORD pulDeviceFamily; // [rsp+40h] [rbp+8h] BYREF

  if ( (*((_DWORD *)this + 7) & 0x800) != 0 )
    return 1;
  v2 = 0;
  pulDeviceFamily = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  if ( pulDeviceFamily == 5 && CompareStringOrdinal(*((LPCWCH *)this + 7), 2, L"C:", 2, 1) != 2 )
    return 1;
  return v2;
}
