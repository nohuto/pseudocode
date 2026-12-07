/*
 * XREFs of ??_EIInputHostLayoutChangesHandler@Shell@Internal@Windows@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1IInputHostLayoutChangesHandler@Shell@Internal@Windows@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

Windows::Internal::Shell::IInputHostLayoutChangesHandler *__fastcall Windows::Internal::Shell::IInputHostLayoutChangesHandler::`vector deleting destructor'(
        Windows::Internal::Shell::IInputHostLayoutChangesHandler *this,
        char a2)
{
  Windows::Internal::Shell::IInputHostLayoutChangesHandler::~IInputHostLayoutChangesHandler(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
