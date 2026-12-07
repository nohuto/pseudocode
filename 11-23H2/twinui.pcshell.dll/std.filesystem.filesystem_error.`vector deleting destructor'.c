/*
 * XREFs of ??_Efilesystem_error@filesystem@std@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1filesystem_error@filesystem@std@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

std::filesystem::filesystem_error *__fastcall std::filesystem::filesystem_error::`vector deleting destructor'(
        std::filesystem::filesystem_error *this,
        char a2)
{
  std::filesystem::filesystem_error::~filesystem_error(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
